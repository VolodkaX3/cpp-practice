#pragma once
#include "Header.h"

void display(vector<int> v){
    for(int x : v){
        cout << x << " ";
    }
    cout << endl;
}
void display(vector<string> v){
    for(int i = 0; i < v.size(); i++){
        cout << v.at(i) << "  ";
    }
    cout << endl;
}

void demo1(){
    //1
    vector<int> scores { 72, 95, 61, 88, 93 };
    display(scores);

    //2
    sort(scores.begin(), scores.end());
    display(scores);
}

void demo2() {
    //1
    vector<int> newscores { 8, 7, 6, 5, 4, 3, 2, 1 };
    display(newscores);
    sort(newscores.begin() + 2, newscores.begin() + 6);
    display(newscores);
}

void demo3() {
    //1
    vector<string> goods = {
        "Yogurt", "Cheese", "Meat", "Candys", "Chips"
    };
    display(goods);
    //2
    auto iter = find(goods.begin(), goods.end(), "Meat");
    if(iter != goods.end()) {
        cout << "Poduct has been found!)  : " << *iter << endl;
    }else{
        cout << "Product hasn't been found!)  : ";
    };
}

void demo4() {
    //1
    vector<int> t {18, 21, 37, 19, 32 };
    //2 - t > 30:
    auto hot = find_if(t.begin(), t.end(),
        [](int t) { return t >= 30;}
    );

    //3
    if(hot != t.end()) {
        cout << "Found on suspicion: " << *hot << endl;
    }else{
        cout << "No suspicious activity found: "<< endl;
    } 

}