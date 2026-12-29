#pragma once

#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>

struct Hash {
    int BUCKET;

    std::vector<std::vector<int>> table;
    
    explicit Hash(int);
    bool insertItem(int);
    bool deleteItem(int);
    bool contains(int) const;
    int hashFunction(int x) const;
    void displayHash() const;
};