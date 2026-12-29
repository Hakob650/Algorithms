#include "circular_queue.hpp" 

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

    int x = arr[front];
    std::cout << "Removing: " << x << std::endl;

    count--;
    if(count == 0) {
        front = 0;
        rear = -1;
    } else {
        front = (front + 1) % capacity;
    }

    return x;
}

void Queue::enqueue(int item) {
    if(isFull()) {
        std::cout << "Overflow\nProgram terminated\n";
        std::exit(EXIT_FAILURE);
    }

    std::cout << "Inserting: " << item << std::endl;

    rear = (rear + 1) % capacity;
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

bool Queue::isFull() const { return size() == capacity; }

void Queue::print() const {
    if(isEmpty()) {
        std::cout << "Queue: empty\n";
        return;
    }

    std::cout << "Queue: ";
    for(int i = 0; i < count; ++i) {
        std::cout << arr[(front + i) % capacity];
        if(i + 1 < count) std::cout << " ";
    }
    std::cout << "\n";
}
