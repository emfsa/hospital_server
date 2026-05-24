#include <iostream>
#include <string>
#include <vector>
#include <optional>
#include <sqlite3.h>
#include "Patient.h"
#include "Doctor.h"

using namespace std;

class SQLiteWorker {
private:
    sqlite3* db;
    string dbPath;

    bool executeSql(const string& sql);
    void prepareStatement(sqlite3_stmt*& stmt, const string& sql);
    void finalizeStatement(sqlite3_stmt*& stmt);

public:
    SQLiteWorker(const string& path);
    ~SQLiteWorker();

    bool savePatient(const Patient& patient);
    bool saveDoctor(const Doctor& doctor);
    vector<Patient> getAllPatients();
    optional<Doctor> getDoctorById(const string& id);
};