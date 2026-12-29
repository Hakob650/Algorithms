#include "List.cpp"

int main() {
    SingleLinkedList list;

    Node* first = list.add(nullptr, 10);
    Node* second = list.add(first, 20);
    Node* third = list.add(second, 30);
    Node* fourth = list.add(third, 40);
    list.add(fourth, 50);

    list.print(); 

    list.swap(first, second);
    list.print();

    list.deleteNode(first);
    list.print(); 

    list.deleteHead();
    list.print(); 
}