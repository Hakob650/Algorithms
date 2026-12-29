#pragma once 

#include <iostream>
#include <cstdlib>

#define SIZE 100

class Queue {
private:
    int* arr;
    int capacity;
    int front;
    int rear;
    int count;
public:
    Queue(int size = SIZE);
    ~Queue();
    
    int dequeue();
    void enqueue(int);
    int peek() const;
    int size() const;
    bool isEmpty() const;
    bool isFull() const;
    void print() const;
};