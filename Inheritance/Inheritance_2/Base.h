#pragma once
#include <iostream>
#include "Header.h"
class Base {
public:
    Base(){
        cout << "All is okay!" << endl;

    }
    ~Base() {
        cout << "Base destructure\n";

    }
};