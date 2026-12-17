#include <iostream>
#include <string>
#include "DoubleList.h"

using namespace std;

// First example
void example1() {
    cout << "\n=== EXAMPLE 1 ===\n";
    DoubleList<int> list;
    list.pushFront(20);
    list.pushFront(10);
    list.pushBack(30);
    list.pushBack(40);
    
    list.displayForward();
    cout << "Size: " << list.getSize() << endl;
}
// Second example
void example2(){
    cout << "\n=== Example 2 ===\n";
    DoubleList<int> list;
    for (int i = 1; i <= 5; i++ ){
        list.pushBack(i * 10);
    }
    cout << "Forward: \n";
    list.displayForward();
}

int main() {
    example1();
    example2();
    return 0;
}
