#pragma once

#include <iostream>
#include <cstdlib>

class Stack {
private:
    int MaxStack;
    int EmptyStack;
    int top;
    int* items;
public:
    Stack(int);
    ~Stack();
    void push(int);
    int pop();
    bool empty();
    bool full();
    void print();
};