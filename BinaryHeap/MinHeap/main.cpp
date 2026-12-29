#include "heap.cpp"

int main() {
    int capacity = 0;
    std::cout << "Enter initial capacity: ";
    std::cin >> capacity;

    if(capacity < 1) {
        std::cout << "Capacity must be at least 1.\n";
        return 0;
    }

    MinHeap heap(capacity);

    int choice = 0;
    do {
        std::cout << "\n1. Build heap from values\n";
        std::cout << "2. Insert value\n";
        std::cout << "3. Peek minimum\n";
        std::cout << "4. Extract minimum\n";
        std::cout << "5. Delete key\n";
        std::cout << "6. Print flat array\n";
        std::cout << "7. Print heap structure\n";
        std::cout << "0. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if(choice == 1) {
            int count = 0;
            std::cout << "Number of values: ";
            std::cin >> count;

            if(count < 1) {
                std::cout << "Count must be at least 1.\n";
                continue;
            }

            std::vector<int> values(count);
            for(int i = 0; i < count; ++i) {
                std::cout << "Value " << i + 1 << ": ";
                std::cin >> values[i];
            }

            heap.buildHeap(values);
            std::cout << "Heap built.\n";
        } else if(choice == 2) {
            int value = 0;
            std::cout << "Value to insert: ";
            std::cin >> value;
            heap.insert(value);
            std::cout << "Inserted.\n";
        } else if(choice == 3) {
            int minimum = heap.peek();
            if(minimum == -1) {
                std::cout << "Heap is empty.\n";
            } else {
                std::cout << "Minimum: " << minimum << '\n';
            }
        } else if(choice == 4) {
            int minimum = heap.extractMin();
            if(minimum == -1) {
                std::cout << "Heap is empty.\n";
            } else {
                std::cout << "Extracted minimum: " << minimum << '\n';
            }
        } else if(choice == 5) {
            int key = 0;
            std::cout << "Key to delete: ";
            std::cin >> key;
            heap.deleteKey(key);
        } else if(choice == 6) {
            heap.print();
        } else if(choice == 7) {
            heap.printHeap();
        } else if(choice != 0) {
            std::cout << "Invalid choice.\n";
        }
    } while(choice != 0);

    return 0;
}