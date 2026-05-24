#ifndef DRUG_H
#define DRUG_H
#pragma once
#include <iostream>
#include <string>

using namespace std;

class Drug {
private:
    string _name;
    double _dose;

public:
    Drug(const string& name, double dose)
        : _name(name), _dose(dose) {}

    const string& getName() const { return _name; }
    double getDose() const { return _dose; }

    void setName(const string& name) { _name = name; }
    void setDose(double dose) { _dose = dose; }

    void display() const {
        cout << "Drug: " << _name << ", Dose: " << _dose << endl;
    }
};

#endif