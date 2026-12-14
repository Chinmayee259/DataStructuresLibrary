#include<iostream>
#include<cassert>
#include "dynamic_array.h"

using namespace std;

int main(){
    DynamicArray<int> arr;

    // assert() checks whether a condition is true.
    // - If true → program continues.
    // - If false → program terminates and reports the failed assertion.
    // useful for testing because we don't have to manually check every output.

    // Test initially empty
    assert(arr.isEmpty() == true);
    assert(arr.getSize() == 0);

    //Test push back()
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    assert(arr.getSize() == 3);
    assert(arr.get(0) == 10);
    assert(arr.get(1) == 20);
    assert(arr.get(2) == 30);

    // Test set
    arr.set(1, 50);
    assert(arr.get(1) == 50);

    // Test insert
    arr.insert(1, 100);
    assert(arr.get(1) == 100);
    assert(arr.getSize() == 4);

    // Test erase()
    arr.erase(1);
    assert(arr.get(1) == 50);
    assert(arr.getSize() == 3);

    // Test pop_back()
    arr.pop_back();
    assert(arr.getSize() == 2);

    // Test getCapacity()
    assert(arr.getCapacity() >= arr.getSize());

    // Test Display()
    cout << "Final Array: ";
    arr.display();

    cout << "Size: " << arr.getSize() << endl;
    cout << "Capacity: " << arr.getCapacity() << endl;

    // Test Copy Constructor

    DynamicArray<int> original;

    original.push_back(10);
    original.push_back(20);
    original.push_back(30);

    DynamicArray<int> copied = original;

    // Check copied values
    assert(copied.getSize() == original.getSize());
    assert(copied.get(0) == 10);
    assert(copied.get(1) == 20);
    assert(copied.get(2) == 30);

    // Modify copied array
    copied.set(0, 100);

    // Original should remain unchanged
    assert(original.get(0) == 10);
    assert(copied.get(0) == 100);

    cout << "Copy constructor test passed!" << endl;

    // Test Copy Assignment Operator

    DynamicArray<int> source;

    source.push_back(10);
    source.push_back(20);
    source.push_back(30);

    DynamicArray<int> destination;

    destination.push_back(99);

    destination = source;

    // Check copied values
    assert(destination.getSize() == 3);
    assert(destination.get(0) == 10);
    assert(destination.get(1) == 20);
    assert(destination.get(2) == 30);

    // Modify destination
    destination.set(0, 100);

    // Source should remain unchanged
    assert(source.get(0) == 10);
    assert(destination.get(0) == 100);

    cout << "Copy assignment test passed!" << endl;

    // ----------------------------------------------------------------------------------------

    // Test Exception Handling

    bool exceptionCaught = false;

    // 1. Test pop_back() on empty array
    DynamicArray<int> emptyArr;

    try {
        emptyArr.pop_back();
    }
    catch (const out_of_range& e) {
        exceptionCaught = true;
    }

    assert(exceptionCaught == true);


    // 2. Test get() with invalid index
    exceptionCaught = false;

    try {
        arr.get(10);
    }
    catch (const out_of_range& e) {
        exceptionCaught = true;
    }

    assert(exceptionCaught == true);


    // 3. Test set() with invalid index
    exceptionCaught = false;

    try {
        arr.set(-1, 100);
    }
    catch (const out_of_range& e) {
        exceptionCaught = true;
    }

    assert(exceptionCaught == true);


    // 4. Test insert() with invalid index
    exceptionCaught = false;

    try {
        arr.insert(10, 100);
    }
    catch (const out_of_range& e) {
        exceptionCaught = true;
    }

    assert(exceptionCaught == true);


    // 5. Test erase() with invalid index
    exceptionCaught = false;

    try {
        arr.erase(10);
    }
    catch (const out_of_range& e) {
        exceptionCaught = true;
    }

    assert(exceptionCaught == true);

    cout << "All exception tests passed!" << endl;

    
    cout << "\nAll tests passed!" << endl;

    return 0;
}