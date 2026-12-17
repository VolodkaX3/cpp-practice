#pragma once
#include  "Base.h"
class Derived : public Base {
public:
    Derived(){
        cout << "Derived constructor\n";
    }
    ~Derived(){
        cout << "Derived destructure\n";
    }
};