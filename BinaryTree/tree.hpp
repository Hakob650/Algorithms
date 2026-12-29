#pragma once

#include <iostream>

class Node {
public:
    int m_data;
    Node* m_left;
    Node* m_right;
    Node(int value);
};

class BinaryTree {
private:
    Node* m_root;
    int m_size;
    void print_tree(Node*);
    void delete_tree(Node*);
public:
    BinaryTree(int);
    ~BinaryTree();
    void print();
    bool find(int);
    void insert(int);
    void erase(int);
    int size();
};


