#include "queue.cpp"

int main() {
    Queue queue;

    int size = 0;
    do {
        std::cout << "Enter the size: ";
        std::cin >> size;
    } while(size < 1 || size > 10);

    for(int i = 0; i < size; ++i) {
        int value = 0;
        std::cout << "Value: ";
        std::cin >> value;
        queue.enqueue(value);
    }

    queue.print();
    std::cout << "Front value: " << queue.peek() << '\n';

    queue.dequeue();
    queue.print();

    return 0;
}