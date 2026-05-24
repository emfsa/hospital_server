/********************************************************************************
** Form generated from reading UI file 'secondscreen.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SECONDSCREEN_H
#define UI_SECONDSCREEN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_secondScreen
{
public:
    QPushButton *UpdateDB;
    QTableWidget *DB_table;

    void setupUi(QWidget *secondScreen)
    {
        if (secondScreen->objectName().isEmpty())
            secondScreen->setObjectName("secondScreen");
        secondScreen->resize(800, 600);
        UpdateDB = new QPushButton(secondScreen);
        UpdateDB->setObjectName("UpdateDB");
        UpdateDB->setGeometry(QRect(375, 540, 100, 30));
        DB_table = new QTableWidget(secondScreen);
        DB_table->setObjectName("DB_table");
        DB_table->setGeometry(QRect(10, 10, 781, 521));

        retranslateUi(secondScreen);

        QMetaObject::connectSlotsByName(secondScreen);
    } // setupUi

    void retranslateUi(QWidget *secondScreen)
    {
        secondScreen->setWindowTitle(QCoreApplication::translate("secondScreen", "DataBase_UI", nullptr));
        UpdateDB->setText(QCoreApplication::translate("secondScreen", "Update DB", nullptr));
    } // retranslateUi

};

namespace Ui {
    class secondScreen: public Ui_secondScreen {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SECONDSCREEN_H
