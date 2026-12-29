#include "stack.cpp"

int main() {
    int size = 0;
    do {
        std::cout << "Enter the stack size (1-10): ";
        std::cin >> size;
    } while(size < 1 || size > 10);

    Stack stack(size);

    for(int i = 0; i < size; ++i) {
        int value = 0;
        std::cout << "Enter value " << i + 1 << ": ";
        std::cin >> value;
        stack.push(value);
    }

    if(stack.full()) {
        std::cout << "The stack is full.\n";
    }

    stack.print();

    std::cout << "Popping values in LIFO order:\n";
    while(!stack.empty()) {
        std::cout << stack.pop() << '\n';
    }

    if(stack.empty()) {
        std::cout << "The stack is empty.\n";
    }

    return 0;
}