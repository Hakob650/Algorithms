#include "List.cpp"

int main() {
    DoubleLinkedList list;
    Node* head = list.addElement(nullptr, 10);
    Node* second = list.addElement(head, 20);
    Node* third = list.addElement(second, 30);
    list.addElement(third, 40);

    std::cout << "Default constructor/addElement/print: ";
    list.print();
    std::cout << '\n';

    std::cout << "printReversed: ";
    list.printReversed(head);
    std::cout << "\n\n";

    list.swap(head, third);
    std::cout << "swap: ";
    list.print();
    std::cout << '\n';

    list.deleteElement(second);
    std::cout << "deleteElement: ";
    list.print();
    std::cout << '\n';

    list.deleteHead();
    std::cout << "deleteHead: ";
    list.print();
    std::cout << "\n\n";

    return 0;
}