#pragma once

#include <iostream>
#include <vector>
#include <climits>

class MinHeap {
private:
    std::vector<int> array;
    int size;
    int capacity;
public:
    MinHeap(int);
    void heapify(int);
    void buildHeap(const std::vector<int>&);
    void insert(int);
    int peek();
    int extractMin();
    void deleteKey(int);
    void print() const;
    void printHeap() const;
};