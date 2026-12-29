#include "queue.hpp"

Queue::Queue(int size) {
    arr = new int[size];
    capacity = size;
    front = 0;
    rear = -1;
    count = 0;
}

Queue::~Queue() {
    delete[] arr;
}

int Queue::dequeue() {
    if(isEmpty()) {
        std::cout << "Underflow\nProgram terminated\n";
        std::exit(EXIT_FAILURE);
    }

    int value = arr[front];
    std::cout << "Removing: " << value << '\n';

    count--;
    if(count == 0) {
        front = 0;
        rear = -1;
    } else {
        front++;
    }

    return value;
}

void Queue::enqueue(int item) {
    if(isFull()) {
        std::cout << "Overflow\nProgram terminated\n";
        std::exit(EXIT_FAILURE);
    }

    std::cout << "Inserting: " << item << '\n';
    rear++;
    arr[rear] = item;
    count++;
}

int Queue::peek() const {
    if(isEmpty()) {
        std::cout << "Underflow\nProgram terminated\n";
        std::exit(EXIT_FAILURE);
    }
    return arr[front];
}

int Queue::size() const { return count; }

bool Queue::isEmpty() const { return size() == 0; }

bool Queue::isFull() const { return rear == capacity - 1; }

void Queue::print() const {
    if(isEmpty()) {
        std::cout << "Queue: empty\n";
        return;
    }

    std::cout << "Queue: ";
    for(int i = front; i <= rear; ++i) {
        std::cout << arr[i];
        if(i < rear) std::cout << ' ';
    }
    std::cout << '\n';
}