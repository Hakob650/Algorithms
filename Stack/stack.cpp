#include "stack.hpp"


Stack::Stack(int size) {
    MaxStack = size;
    EmptyStack = -1;
    top = EmptyStack;
    items = new int[MaxStack];
}

Stack::~Stack() {
    delete[] items;
}

void Stack::push(int item) {
    if(full()) {
        std::cout << "Overflow\nProgram terminated\n";
        std::exit(EXIT_FAILURE);
    }

    items[++top] = item;
}

int Stack::pop() {
    if(empty()) {
        std::cout << "Underflow\nProgram terminated\n";
        std::exit(EXIT_FAILURE);
    }

    return items[top--];
}

bool Stack::empty() {
    return top == EmptyStack;
}

bool Stack::full() {
    return top + 1 == MaxStack;
}

void Stack::print() {
    if(empty()) {
        std::cout << "Stack: empty\n";
        return;
    }

    std::cout << "Stack (top to bottom): ";
    for(int i = top; i >= 0; --i) {
        std::cout << items[i];
        if(i > 0) std::cout << ' ';
    }
    std::cout << '\n';
}