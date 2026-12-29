#include <iostream>

void heapify(int arr[], int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < size && arr[left] > arr[largest]) {
        largest = left;
    }

    if(right < size && arr[right] > arr[largest]) {
        largest = right;
    }

    if(largest != i) {
        std::swap(arr[i], arr[largest]);

        heapify(arr, size, largest);
    }
}

void heapSort(int arr[], int size) {
    for(int i = size / 2 - 1; i >= 0; i--) {
        heapify(arr, size, i);
    }

    for(int i = size - 1; i >= 0; i--) {
        std::swap(arr[0], arr[i]);
    
        heapify(arr, i, 0);
    }
}

void print(int arr[], int size) {
    for(int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    int arr[] = {60, 20, 70, 40, 30, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    std::cout << "After heapifying array is:\n";
    print(arr, n);

    heapSort(arr, n);
    std::cout << "Sorted array: ";
    print(arr, n);

    return 0;
}