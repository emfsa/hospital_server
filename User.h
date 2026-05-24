#include <iostream>

using namespace std;

enum Gender {
    Male,
    Female
};

class User {
private:
    string _name;
    string _surname;
    string _patronymic;
    size_t _age;
    Gender _gender;

public:
    User(string name, string surname, string patronymic, size_t age, Gender gender)
        : _name(name), _surname(surname), _patronymic(patronymic), _age(age), _gender(gender) {} 

    string GetFullName(string _name, string _surname, string _patronymic) {
        return _name + " " + _surname + " " + _patronymic;
    }

    Gender GetGender() {
        return _gender;
    }

    void SetGender(Gender gender) {
        _gender = gender;
    }

    void SetName (string name){ _name = name;}   

    void SetSurname ( string surname ) { _surname = surname ; }   

    void SetPatronymic (string patronymic){ _patronymic = patronymic;}  

    void SetAge (size_t age) { _age = age ; }     

};