#include "circular_queue.cpp"

int main() {
    Queue queue;

    int size = 0;
    do {
        std::cout << "Enter the size: ";
        std::cin >> size;
    } while(size < 1 || size > 10);

    int value = 0;
    for(int i = 0; i < size; ++i) {
        std::cout << "Value: ";
        std::cin >> value;

        queue.enqueue(value);
    }

    std::cout << "The size of the queue is: " << queue.size() << std::endl;
    queue.print();

    queue.dequeue();
    queue.dequeue();
    queue.dequeue();

    std::cout << "The size of the queue is: " << queue.size() << std::endl;

    queue.print();
    
    if(queue.isEmpty()) std::cout << "The queue is empty\n";

    if(queue.isFull()) std::cout << "The queue is full\n";

    return 0;
}