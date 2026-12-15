#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include<iostream>
using namespace std;

template<typename T>  // Allows the same class to work with different data types.

class DynamicArray{
    private:
        T* data;  // A pointer that stores the address of dynamically allocated memory.
        int size; // elements currently stored.
        int capacity;  // - total allocated slots.
        void resize(int newCapacity); // private because it is an internal helper function

    public:
        DynamicArray(int initialCapacity = 2);  // Constructor allocates memory when an object is created.
        DynamicArray(const DynamicArray<T>& other); // Copy constructor
        DynamicArray<T>& operator=(const DynamicArray<T>& other); // copy assignment operator, operator 
        ~DynamicArray();  // Destructor releases memory when the object is destroyed.

        void push_back(const T& value);  // Adds an element
        void pop_back();   // Removes the last element

        void insert(int index, const T& value);    // Inserts a new element at a specific position in the array.
        // Existing elements from that position shift one position to the right. T.C. = O(n)

        void erase(int index); // Removes the element at the specified index. and subsequent elements shift left. T.C = O(n)

        T& get(int index); // Returns the element present at a particular index.T - Return type
        void set(int index, const T& value);  // Update an element at an existing index

        int getSize() const; // Returns the number of elements currently stored in the array. Size means the number of elements actually present.

        int getCapacity() const;  // Returns the total allocated storage available for elements before resizing is required.Time Complexity: O(1)

        bool isEmpty() const;  // Checks whether the array contains any elements. true if size is 0. false if size is greater than 0.
 
        void display() const;   // Displays array elements 

        void clear();

};

#include "dynamic_array.tpp"
#endif