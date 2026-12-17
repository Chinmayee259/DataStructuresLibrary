#include <iostream>
#include "doubly_linked_list.h"
using namespace std;


int main() {

    DoublyLinkedList<int> list;

    // Insert elements at the back
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);

    cout << "Forward: ";
    list.displayForward();

    cout << "Backward: ";
    list.displayBackward();

    cout << "Size: " << list.getSize() << endl;

    // Insert at index 1
    list.insert(1, 15);

    cout << "After insert: ";
    list.displayForward();

    // Delete element at index 2
    list.erase(2);

    cout << "After erase: ";
    list.displayForward();

    // Remove first and last elements
    list.pop_front();
    list.pop_back();

    cout << "After pop operations: ";
    list.displayForward();

    cout << "Is empty? " << list.isEmpty() << endl;

    // Clear the list
    list.clear();

    cout << "After clear: ";
    list.displayForward();

    cout << "Size: " << list.getSize() << endl;
    cout << "Is empty? " << list.isEmpty() << endl;

    return 0;
}

