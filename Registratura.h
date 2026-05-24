#include <iostream>
#include "QueuePatient.h"
#include "PainLevel.h"
#include "Patient.h"

using namespace std;

class Registratura {
public:
    void RecordPatient(Patient& pat) {
        switch (pat.getPainLevel().getPriority()) {
            case 0: queuePatient.addPatient(PainLevel(0)); break;
            case 1: queuePatient.addPatient(PainLevel(1)); break;
            case 2: queuePatient.addPatient(PainLevel(2)); break;
            default: throw runtime_error("Invalid priority");
        }
    }

private:
    QueuePatient queuePatient;
};