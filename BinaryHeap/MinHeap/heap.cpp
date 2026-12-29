#include "heap.hpp"

MinHeap::MinHeap(int capacity) {
    this->size = 0;
    this->capacity = capacity;
    this->array.resize(capacity);
}

void MinHeap::heapify(int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < size && array[left] < array[smallest]) {
        smallest = left;
    }

    if(right < size && array[right] < array[smallest]) {
        smallest = right;
    }

    if(smallest != i) {
        std::swap(array[smallest], array[i]);
        heapify(smallest);
    }
}

void MinHeap::buildHeap(const std::vector<int>& arr) {
    capacity = arr.size();
    size = capacity;
    array = arr;

    for(int i = (size - 1) / 2; i >= 0; i--) {
        heapify(i);
    }
}

void MinHeap::insert(int value) {
    if(size == capacity) {
        capacity *= 2;
        array.resize(capacity);
    }

    size++;
    int i = size - 1;
    array[i] = value;

    while(i != 0 && array[(i - 1) / 2] > array[i]) {
        std::swap(array[i], array[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int MinHeap::peek() {
    if(size <= 0) return -1;
    return array[0];
}

int MinHeap::extractMin() {
    if(size <= 0) return -1;
    if(size == 1) {
        size--;
        return array[0];
    }

    int root = array[0];
    array[0] = array[size - 1];
    size--;
    
    heapify(0);
    return root;
}

void MinHeap::deleteKey(int key) {
    int index = -1;
    for(int i = 0; i < size; ++i) {
        if(array[i] == key) {
            index = i;
            break;
        }
    }

    if(index == -1) {
        std::cout << "Key not found!" << std::endl;
        return;
    }

    if(index == size - 1) {
        size--;
        return;
    }

    array[index] = array[size - 1];
    size--;

    heapify(index);
}

void MinHeap::print() const {
    std::cout << "Min Heap: ";
    for(int i = 0; i < size; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
}

void MinHeap::printHeap() const {
    if(size == 0) {
        std::cout << "Min Heap: empty\n";
        return;
    }

    std::cout << "Min Heap:\n";
    int level = 0;
    int level_start = 0;

    while(level_start < size) {
        int level_count = 1 << level;
        int level_end = level_start + level_count;
        if(level_end > size) level_end = size;

        std::cout << "Level " << level << ": ";
        for(int i = level_start; i < level_end; ++i) {
            std::cout << array[i];
            if(i + 1 < level_end) std::cout << ' ';
        }
        std::cout << '\n';

        level_start = level_end;
        ++level;
    }
}