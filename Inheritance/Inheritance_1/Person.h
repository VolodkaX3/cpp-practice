#pragma once
#include "Header.h"
class Person {
protected:
    string name;
    int age;
public:
    Person(const string& name, int age) : name(name), age(age) {}

    void showInfo() {
        cout << "Name: " << name << ", age: " << age;
    }

};