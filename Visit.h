#include <iostream>
#include <vector>
#include <chrono>
#include "Drug.h"

using namespace std;

class Drug;

class Visit  {
private:
    chrono::system_clock::time_point _date;
    string _doctorID;
    string _painInfo;
    bool _illNow;
    vector<Drug> _recept;
    string _diagnos;
    string _visitID;

public:
    Visit(const chrono::system_clock::time_point& date, const string& doctorID,
           const string& painInfo, bool illNow, const vector<Drug>& recept,
           const string& diagnos, const string& visitID)
        : _date(date), _doctorID(doctorID), _painInfo(painInfo), _illNow(illNow),
          _recept(recept), _diagnos(diagnos), _visitID(visitID) {}

    void display() const {
        time_t date_time = chrono::system_clock::to_time_t(_date);
        cout << "Visit ID: " << _visitID << ", Date: " << ctime(&date_time)
              << "Doctor ID: " << _doctorID << ", Pain Info: " << _painInfo
              << ", Ill Now: " << (_illNow ? "Yes" : "No") << ", Diagnos: " << _diagnos << endl;
        for (const auto& drug : _recept) {
            drug.display();
        }
    }

    const vector<Drug>& getDrugs() const { return _recept; }

    string getDoctorID() const { return _doctorID; }

    string getPainInfo() const { return _painInfo; }

    bool isIllNow() const { return _illNow; }

    std::string getVisitID() const
    {
        return _visitID;
    }
    string getStatus() const
    {
        return _diagnos;
    }

    string getDateString() const {
        time_t date_time = chrono::system_clock::to_time_t(_date);
        string s = ctime(&date_time);
        if (!s.empty()) s.pop_back();
        return s;
    }
};