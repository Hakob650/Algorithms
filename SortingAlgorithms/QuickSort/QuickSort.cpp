#include <iostream>
#include <vector>

int partition(std::vector<int>& arr, int low, int high) {
    int pivot = arr[high];

    int i = low - 1;

    for(int j = low; j < high; j++) {
        if(arr[j] <= pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }

    std::swap(arr[i + 1], arr[high]);

    return i + 1;
}

void QuickSort(std::vector<int>& arr, int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);

        QuickSort(arr, low, pi - 1);

        QuickSort(arr, pi + 1, high);
    }
}

int main() {
    std::vector<int> arr = {65, 15, 105, 45, 35};
    int size = arr.size();

    std::cout << "The array before sorting: ";
    for(int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    QuickSort(arr, 0 , size - 1);

    std::cout << "Sorted array: ";
    for(int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}