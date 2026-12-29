#include "table.cpp"
#include <limits>

int readInt(const std::string& prompt) {
    int value = 0;
    while(true) {
        std::cout << prompt;
        if(std::cin >> value) return value;

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Enter an integer.\n";
    }
}

int main() {
    int bucket = 0;
    do {
        bucket = readInt("Enter bucket count (at least 1): ");
    } while(bucket < 1);

    Hash table(bucket);
    int choice = 0;

    do {
        std::cout << "\n1. Insert key\n";
        std::cout << "2. Delete key\n";
        std::cout << "3. Search key\n";
        std::cout << "4. Display table\n";
        std::cout << "0. Exit\n";
        choice = readInt("Choice: ");

        if(choice == 1) {
            int key = 0;
            key = readInt("Key to insert: ");
            std::cout << (table.insertItem(key) ? "Inserted.\n" : "Key already exists.\n");
        } else if(choice == 2) {
            int key = 0;
            key = readInt("Key to delete: ");
            std::cout << (table.deleteItem(key) ? "Deleted.\n" : "Key not found.\n");
        } else if(choice == 3) {
            int key = 0;
            key = readInt("Key to search: ");
            std::cout << (table.contains(key) ? "Found.\n" : "Not found.\n");
        } else if(choice == 4) {
            table.displayHash();
        } else if(choice != 0) {
            std::cout << "Invalid choice.\n";
        }
    } while(choice != 0);

    return 0;
}