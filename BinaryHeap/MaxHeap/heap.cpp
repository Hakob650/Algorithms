#include "heap.hpp"

MaxHeap::MaxHeap(int capacity) {
    this->size = 0;
    this->capacity = capacity;
    this->array.resize(capacity);
}

void MaxHeap::heapify(int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < size && array[left] > array[largest]) {
        largest = left;
    }

    if(right < size && array[right] > array[largest]) {
        largest = right;
    }

    if(largest != i) {
        std::swap(array[i], array[largest]);
        heapify(largest);
    }
}

void MaxHeap::buildHeap(const std::vector<int>& arr) {
    capacity = arr.size();
    size = capacity;
    array = arr;

    for(int i = (size - 1) / 2; i >= 0; i--) {
        heapify(i);
    }
}

void MaxHeap::insert(int value) {
    if(size == capacity) {
        capacity *= 2;
        array.resize(capacity);
    }

    size++;
    int i = size - 1;
    array[i] = value;

    while(i != 0 && array[(i - 1) / 2] < array[i]) {
        std::swap(array[i], array[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int MaxHeap::top() {
    if(size <= 0) return -1;

    return array[0];
}

int MaxHeap::pop() {
    if(size <= 0) return 1;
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

void MaxHeap::deleteKey(int key) {
    int index = -1;
    for(int i = 0; i < size; ++i) {
        if(array[i] = key) {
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

void MaxHeap::print() const {
    std::cout << "Max heap: ";
    for(int i = 0; i < size; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
}

void MaxHeap::printHeap() const {
    if(size == 0) {
        std::cout << "Max Heap: empty\n";
        return;
    }

    std::cout << "Max Heap:\n";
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
