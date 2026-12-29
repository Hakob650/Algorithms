#include <iostream>

void swap(int* xp, int* yp) {
    int temp  = *xp;
    *xp = *yp;
    *yp = temp;
}

void SelectionSort(int arr[], int n) 
{ 
    int i, j, min_idx; 

    for (i = 0; i < n-1; i++) 
    { 
        min_idx = i; 
        for (j = i+1; j < n; j++) 
        if (arr[j] < arr[min_idx]) 
            min_idx = j; 

        swap(&arr[min_idx], &arr[i]); 
    } 
} 

void print(int arr[], int size) {
    for(int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    int arr[] = {64, 12, 35, 22, 13};
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "The array before sorting: ";
    print(arr, size);

    SelectionSort(arr, size);

    std::cout << "Sorted array: ";
    print(arr, size);

    return 0;
}