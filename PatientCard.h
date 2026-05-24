#include <iostream>
#include <vector>
#include "Visit.h"

using namespace std;

class Visit;

class Card {
private:
    string _patientId;
    vector<Visit> _visits;
    string _clinicAddress;

public:
    Card(const string& patientId, const vector<Visit>& visits,
          const string& clinicAddress)
        : _patientId(patientId), _visits(visits), _clinicAddress(clinicAddress) {}

    void display() const {
        cout << "Patient ID: " << _patientId << ", Clinic Address: " << _clinicAddress << endl;
        for (const auto& visit : _visits) {
            visit.display();
        }
    }
};