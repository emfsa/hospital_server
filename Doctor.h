#include "User.h"

using namespace std;

class Doctor : public User {
private:
    std::string _doctorId;
    size_t _patientCounter;
    size_t _experienceYearCounts;   
public:
    Doctor(string name, string surname , string patronymic, size_t age, Gender gender, string doctorId, size_t experienceYearCounts, size_t patientCounter)
        : User(name, surname, patronymic, age, gender), _doctorId(doctorId),
          _experienceYearCounts(experienceYearCounts), _patientCounter(patientCounter) {
    }

    size_t GetPatientCounter(){return  _patientCounter ;}  
    string GetDoctorID() { return _doctorId; }   
    size_t ExperienceYearCounts(){ return _experienceYearCounts; }  

    void SetExperienceYears (size_t years){ _experienceYearCounts +=years;}     
    void SetPatientCounter ( size_t patients ) { _patientCounter +=patients; }  
    void SetDoctorID (string doctorId){ _doctorId = doctorId;}     

    //~Doctor() {} 

};

