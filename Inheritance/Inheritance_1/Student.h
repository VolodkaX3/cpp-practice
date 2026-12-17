#pragma once
#include "Person.h"
class Student : public Person {
private:
    string group;
public: 
    Student(const string& name, int age, const string& group)
        : Person(name, age), group(group) {}
    
    void showInfo(){
        Person::showInfo();
        cout << ", group: " << group << endl;
    }
};