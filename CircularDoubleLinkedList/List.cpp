#include "List.hpp"

CircularDoubleLinkedList::CircularDoubleLinkedList() : head(nullptr) {}

CircularDoubleLinkedList::CircularDoubleLinkedList(int value) {
    head = new Node();
    head->field = value;
    head->prev = head;
    head->next = head;
}

CircularDoubleLinkedList::~CircularDoubleLinkedList() {
    while(head != nullptr) deleteHead();
}

Node* CircularDoubleLinkedList::getHead() const {
    return head;
}

Node* CircularDoubleLinkedList::addElement(Node* node, int value) {
    Node* temp = new Node();
    temp->field = value;

    if (head == nullptr || node == nullptr) {
        temp->prev = temp;
        temp->next = temp;
        head = temp;
        return temp;
    }

    Node* p = node->next;
    node->next = temp;
    temp->next = p;
    temp->prev = node;
    p->prev = temp;
    return temp;
}

Node* CircularDoubleLinkedList::deleteElement(Node* node) {
    if (node == nullptr)
        return nullptr;

    Node* prev = node->prev;
    Node* next = node->next;
    if (node == next) {
        head = nullptr;
        delete node;
        return nullptr;
    }

    prev->next = next;
    next->prev = prev;
    if (node == head)
        head = next;
    delete node;
    return prev;
} 

Node* CircularDoubleLinkedList::deleteHead() {
    if (head == nullptr)
        return nullptr;
    Node* oldHead = head;
    if (oldHead->next == oldHead) {
        delete oldHead;
        head = nullptr;
        return nullptr;
    }
    head = oldHead->next;
    oldHead->prev->next = head;
    head->prev = oldHead->prev;
    delete oldHead;
    return head;
}

void CircularDoubleLinkedList::print() const {
    if (head == nullptr)
        return;

    const Node* temp = head;
    do {
        std::cout << temp->field;
        temp = temp->next;
        if (temp != head)
            std::cout << ' ';
    } while (temp != head);
}

void CircularDoubleLinkedList::printReversed(Node* node) {
    if (head == nullptr)
        return;
    if (node == nullptr)
        node = head;

    Node* temp = node;
    do {
        std::cout << temp->field;
        temp = temp->prev;
        if (temp != node)
            std::cout << ' ';
    } while (temp != node);
}

Node* CircularDoubleLinkedList::swap(Node* node1, Node* node2) {
    if (node1 == nullptr || node2 == nullptr || node1 == node2)
        return head;

    Node *prev1, *prev2, *next1, *next2;
    prev1 = node1->prev;
    next1 = node1->next;
    prev2 = node2->prev;
    next2 = node2->next;

    if (node1->next == node2 && node2->next == node1) {
        node1->next = node2;
        node1->prev = node2;
        node2->next = node1;
        node2->prev = node1;
        if (node1 == head)
            head = node2;
        else if (node2 == head)
            head = node1;
        return head;
    }

    if(node2 == next1) {
        node2->next = node1;
        node2->prev = prev1;
        node1->next = next2;
        node1->prev = node2;
        next2->prev = node1;
        prev1->next = node2;
    } else if(node1 == next2) {
        node1->next = node2;
        node1->prev = prev2;
        node2->next = next1;
        node2->prev = node1;
        next1->prev = node2;
        prev2->next = node2;
    } else {
        prev1->next = node2;
        node2->next = next1;
        prev2->next = node1;
        node1->next = next2;
        node2->prev = prev1;
        next2->prev = node1;
        node1->prev = prev2;
        next1->prev = node2;
    }

    if (node1 == head)
        head = node2;
    else if (node2 == head)
        head = node1;
    return head;
}