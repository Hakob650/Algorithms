#include "List.cpp" 

int main() {
    CircularSingleLinkedList list;

    Node* first = list.addElement(nullptr, 10);
    Node* second = list.addElement(first, 20);
    Node* third = list.addElement(second, 30);
    Node* fourth = list.addElement(third, 40);
    list.addElement(fourth, 50);

    std::cout << "The list after inserting the elements: ";
    list.print();
    std::cout << std::endl;

    list.swap(second, third);
    std::cout << "The list after swapping the second and third nodes: ";
    list.print();
    std::cout << std::endl;

    list.deleteNode(fourth);
    std::cout << "The list after deleting the fourth node: ";
    list.print();
    std::cout << std::endl;

    list.deleteHead();
    std::cout << "The list after deleting the first node of the list: ";
    list.print();
    std::cout << std::endl;

    return 0;
}