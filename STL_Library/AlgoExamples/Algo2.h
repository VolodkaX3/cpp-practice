#pragma once 
#include "Header.h"

struct Student {
    string name;
    int score;

};

void display(vector<Student> v) {
    cout << endl;
    for (int i = 0; i < v.size(); i++){
        cout << i + 1 << ". " << v.at(i).name;
        cout << " -> " << v.at(i).score << endl;
    }
}

void demo5() {
    //1
    vector<Student> group{
        { "Oleg", 78},
        { "Volodymyr", 99},
        { "Mykola", 55},
        { "Sofia", 89},
        { "Vasiliy", 65}
    };
    display(group);

    //2 
    sort(group.begin(), group.end(),
        [](const Student& s1, const Student& s2){
            if(s1.score != s2.score){
                return s1.score > s2.score;
            }else{
                return s1.name < s2.name;
            }
        });
    display(group);
}

void demo6(){
    //1
    vector<Student> group{
        { "Oleg", 78},
        { "Volodymyr", 99},
        { "Mykola", 55},
        { "Sofia", 39},
        { "Vasiliy", 65}
    };
    display(group);

    //2
    vector<Student> passed;
    copy_if(group.begin(), group.end(),
        back_inserter(passed),
        [](const Student& s){
            return s.score >= 61;
        }
    );
    display(passed);
    
    //3
    sort(passed.begin(), passed.end(),
        [](const Student& s1, const Student& s2) {
            return s1.score > s2.score;
        }
    );
    display(passed);

    int excellent = count_if(passed.begin(), passed.end(),
        [](const Student& s) {
            return s.score >= 90;
        }
    );  
    cout << "Total straight-A students: " << excellent << endl;
}