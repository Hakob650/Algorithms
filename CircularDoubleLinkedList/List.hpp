#include <iostream>

struct Node {
    int field;
    Node* prev;
    Node* next;
};

class CircularDoubleLinkedList {
private:
    Node* head;
public:
    CircularDoubleLinkedList();
    CircularDoubleLinkedList(int);
    
    ~CircularDoubleLinkedList();

    Node* getHead() const;
    Node* addElement(Node*, int);
    Node* deleteElement(Node*);
    Node* deleteHead();
    void print() const;
    Node* swap(Node*, Node*);
    void printReversed(Node*);
};