#pragma once

#include <iostream>

struct Node {
    int field;
    Node* prev;
    Node* next;
};

class DoubleLinkedList {
private:
    Node* head;
public:
    DoubleLinkedList();
    DoubleLinkedList(int);
    ~DoubleLinkedList();
    Node* getHead() const;
    Node* addElement(Node*, int);
    Node* deleteElement(Node*);
    Node* deleteHead();
    void print() const;
    void printReversed(Node*);
    Node* swap(Node*, Node*);
};