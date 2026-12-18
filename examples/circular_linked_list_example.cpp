
#include<iostream>
#include "circular_linked_list.h"

using namespace std;

int main() {

    CircularLinkedList<int> list;

    cout << "===== Circular Linked List =====" << endl;

    // Push Back
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);

    cout << "After push_back: ";
    list.display();

    // Push Front
    list.push_front(5);

    cout << "After push_front: ";
    list.display();

    // Get Size
    cout << "Size: " << list.getSize() << endl;

    // Pop Front
    list.pop_front();

    cout << "After pop_front: ";
    list.display();

    // Pop Back
    list.pop_back();

    cout << "After pop_back: ";
    list.display();

    // Is Empty
    cout << "Is empty? " << list.isEmpty() << endl;

    // Clear
    list.clear();

    cout << "After clear: ";
    list.display();

    cout << "Size: " << list.getSize() << endl;
    cout << "Is empty? " << list.isEmpty() << endl;

    return 0;
}
