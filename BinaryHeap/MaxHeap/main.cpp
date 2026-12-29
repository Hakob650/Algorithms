#include "heap.cpp"

int main() {

    MaxHeap maxHeap(6);
    std::vector<int> arr = {2, 3, 4, 5, 10, 15};

    maxHeap.buildHeap(arr);

    maxHeap.printHeap();

    maxHeap.insert(9);
    std::cout << "After inserting 9: " << std::endl;
    maxHeap.printHeap();

    std::cout << "Top value: " << maxHeap.top() << std::endl;

    std::cout << "Popped value: " << maxHeap.pop() << std::endl;
    std::cout << "After popping: ";
    maxHeap.printHeap();

    maxHeap.deleteKey(5);
    std::cout << "After deleting the node 5: ";
    maxHeap.printHeap();

    return 0;
}