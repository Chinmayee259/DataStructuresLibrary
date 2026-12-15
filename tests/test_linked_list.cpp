#include<iostream>
#include "linked_list.h"

using namespace std;

int main(){
    LinkedList<int> list;

    // Test push_front
    list.push_front(10);
    list.push_front(20);

    // Test push_back
    list.push_back(30);
    list.push_back(40);

    cout << "linked_list : ";
    list.print();

    // test size
    cout << "Size : " << list.size() << endl;

    // test get()
    cout << "Element at index 2 : " << list.get(2) << endl;

    // test search
    cout << "Searching for 30 : " << (list.search(30) ? "Found" : "Not Found") << endl;

    // Test insert
    list.insert(2, 25);
    cout << "After insertion : ";
    list.print();

    // test remove
    list.remove(2);
    cout << "After removal: ";
    list.print();
    
    // test pop_front
    list.pop_front();
    cout << "After pop front : ";
    list.print();

    // test pop back
    list.pop_back();
    cout << "After pop back : ";
    list.print();

    // test is empty
    cout << "Is Empty ? : " << (list.isEmpty() ? "Yes" : "No") << endl;

    // test clear()
    list.clear();
    cout << "After clear : ";
    list.print();

    cout << "Is empty after clear ? : " << (list.isEmpty() ? "Yes" : "No") << endl;
    
    // Test copy constructor
    LinkedList<int> list1;

    list1.push_back(10);
    list1.push_back(20);
    list1.push_back(30);

    LinkedList<int> list2 = list1;

    cout << "Original: ";
    list1.print();

    cout << "Copied: ";
    list2.print();

    list2.push_back(40);

    cout << "After modifying copied list:" << endl;
    cout << "Original: ";
    list1.print();

    cout << "Copied: ";
    list2.print();

    // test copy assignment operator
    LinkedList<int> list2;

    list2.push_back(100);
    list2.push_back(200);

    list2 = list1;

    cout << "List 2: ";
    list2.print();

    list2.push_back(40);

    cout << "After modifying List 2: ";
    list2.print();

    return 0;
}