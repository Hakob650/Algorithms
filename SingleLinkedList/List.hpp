#pragma once

#include <iostream>

struct Node {
    int field;
    Node* ptr;
};

class SingleLinkedList {
private:
    Node* head;

public:
    SingleLinkedList();
    ~SingleLinkedList();

    Node* getHead() const;

    // Inserts after node. A null node inserts at the head.
    Node* add(Node* node, int value);

    // Deletes node and updates head/links.
    // Returns the new predecessor, or nullptr for a deleted head.
    Node* deleteNode(Node* node);

    // Deletes the head and returns the new head.
    Node* deleteHead();

    void print() const;

    // Swaps nodes and returns the new head.
    Node* swap(Node* node1, Node* node2);
};