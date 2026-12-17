#include "Student.h"
int main(){
    cout << "Example of simple inheritance\n";
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    Person p("Vasiliy Pupchenko", 21);
    Student s("Olena Petrenko", 23, "P123");
    p.showInfo();
    cout << endl;
    s.showInfo();

    return 0;
}