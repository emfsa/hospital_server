#ifndef SQLWORKER_H
#define SQLWORKER_H

#include <string>
#include <vector>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QDateTime>

#include "Drug.h"
#include "Visit.h"
#include "Doctor.h"

using namespace std;

class SQLWorker {
private:
    QSqlDatabase db;

public:
    SQLWorker() {
        db = QSqlDatabase::addDatabase("QPSQL");
        db.setHostName("localhost");
        db.setDatabaseName("hospital_db");
        db.setUserName("postgres");
        db.setPassword("1234");

        if (!db.open()) {
            qDebug() << "Ошибка подключения к БД:" << db.lastError().text();
        } else {
            qDebug() << "Успешное подключение к PostgreSQL!";
            QSqlQuery query;

            query.exec("CREATE TABLE IF NOT EXISTS patients ("
                       "id TEXT PRIMARY KEY, "
                       "name TEXT, "
                       "status TEXT, "
                       "drug TEXT, "
                       "doctor TEXT, "
                       "pain TEXT, "
                       "ill TEXT, "
                       "date TEXT)");
        }
    }

    ~SQLWorker() {
        if (db.isOpen()) {
            db.close();
        }
    }

    bool savePatient(const Visit& patient) {
        QSqlQuery query;

        QString id = QString::fromStdString(patient.getVisitID());
        QString status = QString::fromStdString(patient.getStatus());
        QString name = "Patient_" + id;


        QString drugsString = "";
        vector<Drug> patientDrugs = patient.getDrugs();
        if (patientDrugs.empty()) {
            drugsString = "None";
        } else {
            for (size_t i = 0; i < patientDrugs.size(); ++i) {
                drugsString += QString::fromStdString(patientDrugs[i].getName());
                if (i < patientDrugs.size() - 1) drugsString += ", ";
            }
        }


        QString sql = QString("INSERT INTO patients (id, name, status, drug, doctor, pain, ill, date) "
                              "VALUES ('%1', '%2', '%3', '%4', '%5', '%6', '%7', '%8') "
                              "ON CONFLICT (id) DO UPDATE SET "
                              "status = EXCLUDED.status, "
                              "drug = EXCLUDED.drug, "
                              "doctor = EXCLUDED.doctor, "
                              "pain = EXCLUDED.pain, "
                              "ill = EXCLUDED.ill, "
                              "date = EXCLUDED.date")
                          .arg(id)                                   // %1
                          .arg(name)                                 // %2
                          .arg(status)                               // %3
                          .arg(drugsString)                          // %4
                          .arg(QString::fromStdString(patient.getDoctorID())) // %5
                          .arg(QString::fromStdString(patient.getPainInfo())) // %6
                          .arg(patient.isIllNow() ? "Yes" : "No")    // %7
                          .arg(QString::fromStdString(patient.getDateString())); // %8

        if (!query.exec(sql)) {
            qDebug() << "Ошибка сохранения:" << query.lastError().text();
            return false;
        }
        return true;
    }

    QStringList getPatientsForUI() {
        QStringList result;
        QSqlQuery query;

        if (query.exec("SELECT id, name, status, drug, doctor, pain, ill, date FROM patients")) {
            while (query.next()) {
                QString info = QString("%1 | %2 | %3 | %4 | %5 | %6 | %7 | %8")
                .arg(query.value(0).toString()) // ID
                    .arg(query.value(1).toString()) // Name
                    .arg(query.value(2).toString()) // Status
                    .arg(query.value(3).toString()) // Drug
                    .arg(query.value(4).toString()) // Doctor
                    .arg(query.value(5).toString()) // Pain
                    .arg(query.value(6).toString()) // Ill
                    .arg(query.value(7).toString()); // Date
                result.append(info);
            }
        } else {
            qDebug() << "Ошибка получения данных:" << query.lastError().text();
        }
        return result;
    }


    void debugCheckTable() {
        QSqlQuery query("SELECT * FROM patients");
        while (query.next()) {
            qDebug() << query.value(0).toString() << query.value(2).toString();
        }
    }
};

#endif // SQLWORKER_H