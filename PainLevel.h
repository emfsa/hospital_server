#include <iostream>

using namespace std;

class PainLevel {
private:
    int _priority;

public:
    PainLevel(int priority)
        : _priority(priority) {}

    int getPriority() const { return _priority; }

    void display() const {
        cout << "Pain Level: ";
        switch (_priority) {
            case 0: cout << "Hard"; break;
            case 1: cout << "Medium"; break;
            case 2: cout << "Low"; break;
            default: cout << "Unknown";
        }
        cout << endl;
    }
};

