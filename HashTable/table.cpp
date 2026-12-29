#include "table.hpp"

Hash::Hash(int bucket) {
    if(bucket < 1) {
        throw std::invalid_argument("Bucket count must be at least 1");
    }

    this->BUCKET = bucket;
    table.resize(BUCKET);
}

int Hash::hashFunction(int x) const {
    int index = x % BUCKET;
    if(index < 0) index += BUCKET;
    return index;
}

bool Hash::insertItem(int key) {
    if(contains(key)) return false;

    int index = hashFunction(key);
    table[index].push_back(key);
    return true;
}

bool Hash::deleteItem(int key) {
    int index = hashFunction(key);

    auto it = std::find(table[index].begin(), table[index].end(), key);
    if(it == table[index].end()) return false;

    table[index].erase(it);
    return true;
}

bool Hash::contains(int key) const {
    int index = hashFunction(key);
    return std::find(table[index].begin(), table[index].end(), key) != table[index].end();
}

void Hash::displayHash() const {
    for(int i = 0; i <  BUCKET; ++i) {
        std::cout << i;
        for(int x : table[i]) {
            std::cout << "--->" << x;
        }
        std::cout << std::endl;
    }
}

