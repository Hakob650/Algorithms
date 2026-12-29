#include "tree.cpp"

int main() {
    int root = 0;
    std::cout << "Enter the root value: ";
    std::cin >> root;

    BinaryTree tree(root);

    int choice = 0;
    do {
        std::cout << "\n1. Insert\n";
        std::cout << "2. Find\n";
        std::cout << "3. Erase\n";
        std::cout << "4. Print in-order\n";
        std::cout << "5. Show size\n";
        std::cout << "0. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if(choice == 1) {
            int value = 0;
            std::cout << "Value to insert: ";
            std::cin >> value;
            tree.insert(value);
        } else if(choice == 2) {
            int value = 0;
            std::cout << "Value to find: ";
            std::cin >> value;
            std::cout << (tree.find(value) ? "Found\n" : "Not found\n");
        } else if(choice == 3) {
            int value = 0;
            std::cout << "Value to erase: ";
            std::cin >> value;
            if(tree.find(value)) {
                tree.erase(value);
                std::cout << "Erased\n";
            } else {
                std::cout << "Value not found\n";
            }
        } else if(choice == 4) {
            std::cout << "In-order: ";
            tree.print();
        } else if(choice == 5) {
            std::cout << "Size: " << tree.size() << '\n';
        } else if(choice != 0) {
            std::cout << "Invalid choice\n";
        }
    } while(choice != 0);

    return 0;
}