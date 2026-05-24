#include <iostream>
#include <string>

using namespace std;

enum PainLevel {
    Hard,
    Medium,
    Low
};

class Patient {
private:
    string _name;
    PainLevel _level;

public:
    Patient(const string& name, PainLevel level)
        : _name(name), _level(level) {}

    const string& getName() const { return _name; }
    PainLevel getPainLevel() const { return _level; }

    void display() const {
        cout << "Patient: " << _name << ", Level: ";
        switch (_level) {
            case Hard: cout << "Hard"; break;
            case Medium: cout << "Medium"; break;
            case Low: cout << "Low"; break;
        }
        cout << endl;
    }

};