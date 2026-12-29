#pragma once

#include <iostream>
#include <vector>

class MaxHeap {
private:
    std::vector<int> array;
    int size;
    int capacity;
public:
    MaxHeap(int);
    void heapify(int);
    void buildHeap(const std::vector<int>&);
    void insert(int);
    int top();
    int pop();
    void deleteKey(int);
    void print() const;
    void printHeap() const;
};