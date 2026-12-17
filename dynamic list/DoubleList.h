#pragma once

#include <iostream>
#include <stdexcept>

using namespace std;

template <typename T> class DoubleList {
private:
    struct Node {
        Node *next, *prev;
        T data;
        
        Node(const T& value) : data(value), next(nullptr), prev(nullptr) {}
    };
    
    Node *head, *tail;
    int count;
    
public:
    //constructor
    DoubleList() {
        head = nullptr;
        tail = nullptr;
        count = 0;
    }
    
    //destructor
    ~DoubleList() {
        clear();
    }
    
    //blocking of list copying
    DoubleList(const DoubleList&) = delete;
    DoubleList& operator=(const DoubleList&) = delete;
    
    //check empty
    bool isEmpty() const {
        return head == nullptr;
    }
    //getting new elements
    int getSize() const {
        return count;
    }
    //add element to start
    void pushFront(const T& value) {
        Node* newNode = new Node(value);

        if(isEmpty()){
            head = tail = newNode;
        }else{
            newNode->next = head;
            head->prev = newNode;
            head=newNode;
        }

        count++;
    }
    //add element to back
    void pushBack(const T& value) {
        Node* newNode = new Node(value);
        
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
        
        count++;
    }
    //display from start to end
    void displayForward() const {
        Node* iter = head;
        cout << "Head <=> ";
        while (iter != nullptr) {
            cout << iter->data << " <=> ";
            iter = iter->next;
        }
        cout << "NULL" << endl;

    }
    //display from end to start
    void displayBack() const {
        Node* iter = tail;
        cout << "NULL:" ;
        while (iter != nullptr ){
            cout << iter-> data << " <=> ";
            iter = iter-> prev;
        }
        cout << "Head" << endl;
    }
    //clean func
    void clear(){
        Node* iter = head;
        while (iter != nullptr){
            Node* temp = iter;
            iter = iter->next;
            delete temp;
        }
        head = nullptr;
        tail = nullptr;
        count = 0;
    }
};
