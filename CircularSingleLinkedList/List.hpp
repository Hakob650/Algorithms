#pragma once

#include <iostream>

struct Node {
    int field;
    Node* ptr;
};

class CircularSingleLinkedList {
private:
    Node* head;
public:
    CircularSingleLinkedList();
    ~CircularSingleLinkedList();

    Node* getHead() const;
    Node* addElement(Node*, int);
    Node* deleteNode(Node*);
    Node* deleteHead();
    void print() const;
    Node* swap(Node*, Node*);
};