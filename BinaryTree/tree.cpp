#include "tree.hpp"

Node::Node(int key) {
    m_left = nullptr;
    m_right = nullptr;
    m_data = key;
}

BinaryTree::BinaryTree(int key) {
    m_root = new Node(key);
    m_size = 1;
}

void BinaryTree::delete_tree(Node* current) {
    if(current) {
        delete_tree(current->m_left);
        delete_tree(current->m_right);
        delete current;
    }
}

BinaryTree::~BinaryTree() {
    delete_tree(m_root);
}

void BinaryTree::print_tree(Node* current) {
    if(current) {
        print_tree(current->m_left);
        std::cout << current->m_data << " ";
        print_tree(current->m_right);
    }
}

void BinaryTree::print() {
    print_tree(m_root);
    std::cout << std::endl;
}

bool BinaryTree::find(int key) {
    Node* current = m_root;
    while(current && current->m_data != key) {
        if(current->m_data > key) {
            current = current->m_left;
        } else {
            current = current->m_right;
        }
    }
    return current != nullptr;
}

void BinaryTree::insert(int key) {
    if(m_root == nullptr) {
        m_root = new Node(key);
        ++m_size;
        return;
    }

    Node* current = m_root;
    while(current && current->m_data != key) {
        if(current->m_data > key && current->m_left == nullptr) {
            current->m_left = new Node(key);
            ++m_size;
            return;
        }
        if(current->m_data < key && current->m_right == nullptr) {
            current->m_right = new Node(key);
            ++m_size;
            return;
        }

        if(current->m_data < key) {
            current = current->m_right;
        } else {
            current = current->m_left;
        }
    }
}

void BinaryTree::erase(int key) {
    Node* current = m_root;
    Node* parent = nullptr;

    while(current && current->m_data != key) {
        parent = current;

        if(current->m_data > key) {
            current = current->m_left;
        } else {
            current = current->m_right;
        }
    }

    if(!current) return;

    if(current->m_left && current->m_right) {
        Node* replace = current->m_right;
        Node* replace_parent = current;

        while(replace->m_left) {
            replace_parent = replace;
            replace = replace->m_left;
        }

        current->m_data = replace->m_data;
        parent = replace_parent;
        current = replace;
    }

    Node* child = current->m_left ? current->m_left : current->m_right;

    if(parent == nullptr) {
        m_root = child;
    } else if(parent->m_left == current) {
        parent->m_left = child;
    } else {
        parent->m_right = child;
    }

    delete current;
    --m_size;
}

int BinaryTree::size() {
    return m_size;
}