#include <iostream>
#include <vector>

void BubbleSort(std::vector<int>& array) {
    std::size_t n = array.size();

    for (std::size_t i = 0; i + 1 < n; i++) {
        bool swapped = false;

        for (std::size_t j = 0; j + 1 < n - i; j++) {
            if (array[j] > array[j + 1]) {
                std::swap(array[j], array[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) break;  
    }
}

int main() {
    std::vector<int> arr = {10, 5, 7, 4, 3};
    
    BubbleSort(arr);

    std::cout << "Sorted array: ";
    for(auto i : arr) {
        std::cout << i << " ";
    }

    return 0;
}