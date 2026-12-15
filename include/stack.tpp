#include "stack.h"

// Constructor
template <typename T>
Stack<T>::Stack(){
    // - empty because we don't need to initialize anything manually.
    // DynamicArray<T> data;is automatically constructed when a Stack object is created. Its own constructor handles initialization.     
}

// Destructor
template <typename T>
Stack<T>::~Stack(){
    // destructor is automatically called when a Stack object is destroyed.
    // When the Stack destructor finishes, the destructor of its member data is automatically called.
    // because internally it is dynamic array
}


// push
template <typename T>
void Stack<T>::push(const T& value){
    data.push_back(value);  //data is our Dynamic Array object. Its push_back() function inserts the new element at the end of the array. We treat that last element as the top of our Stack.
}

template <typename T>
void Stack<T>::pop(){
    if(data.isEmpty()){
        throw std::out_of_range("Stack is empty.");
    }

    data.pop_back();
}

template <typename T>
T& Stack<T>::top(){
    if(data.isEmpty()){
        throw std::out_of_range("Stack is empty.");
    }

    return data.get(data.getSize()-1);
}

template <typename T>
bool Stack<T>::isEmpty() const{
    return data.getSize() == 0;
}


//size() - returns the total number of elements currently present in the Stack
template <typename T>
int Stack<T>::size() const{
    return data.getSize();
}

//clear() - removes all elements from the Stack, making it empty
template <typename T>
void Stack<T>::clear(){
    data.clear();
}
