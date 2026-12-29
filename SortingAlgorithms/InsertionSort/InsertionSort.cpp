#include <iostream>

void InsertionSort(int arr[], int size) {
    int i, key, j;
    for(i = 1; i < size; ++i) {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void print(int arr[], int size) {
    for(int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    int arr[] = {50, 60, 30, 70 ,25, 10};
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "The array before sorting: ";
    print(arr, size);

    InsertionSort(arr, size);
    std::cout << "Sorted array: ";
    print(arr, size);   

    return 0;
}