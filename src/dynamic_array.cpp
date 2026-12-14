#include "dynamic_array.h"
#include<stdexcept>

template <typename T>

void DynamicArray<T>::resize(int newCapacity){  // It specifies that resize() belongs to the DynamicArray<T> class.it connects the function definition to its class.
    T* newData = new T[newCapacity];

    //Copy existing elements into the new array
    for(int i = 0; i < size; i++){
        newData[i] = data[i];
    }
    // release the old data memory
    delete[] data;

    // Update teh data pointer and capacity
    data = newData;
    capacity = newCapacity;
}

template <typename T>
void DynamicArray<T>::push_back(const T& value){ // const T& value: Receives the element we want to insert by reference without modifying the original value.

    if(size == capacity){  // Checks whether the array is full.
        resize(capacity * 2);  // If the array is full, we double its capacity.resize() function allocates new memory and copies the existing elements into it.
    }

    data[size] = value; // actual insertion
    size++;  // increase the size by one.
}

template <typename T>
void DynamicArray<T>::pop_back(){
    if(size == 0){
        throw std::out_of_range("Cannot remove element from an empty arrat.");
    }

    size--;     // Decreases the logical size by one. O(1) No shifting or resizing is required
} 


// Logic of get()
// 1. Check whether the given index is valid.
// 2. If invalid, throw an exception.
// 3. Otherwise, return the element at that index.
// Valid indices are from 0 to size - 1.

template <typename T>
T DynamicArray<T>::get(int index) const{
    if(index < 0 || index >= size){
        throw std::out_of_range("Invalid array index");
    }
    return data[index];
}
// O(1) directly access the element using its index. No loop or shifting is required.

template <typename T>
void DynamicArray<T>::set(int index, const T& value){
    if(index < 0 || index >= size){
        throw std::out_of_range("Invalid array index");
    }
    data[index] = value;
}

template <typename T>
int DynamicArray<T>::getSize() const{  //const: Promises that this function will not modify the array
    return size;
}

template <typename T>
int DynamicArray<T>::getCapacity() const{  
    return capacity;
}

template <typename T>
bool DynamicArray<T>::isEmpty() const{  
    return size == 0;
}

template <typename T>
void DynamicArray<T>::display() const{  
    for(int i = 0; i < size; i++){
        cout << data[i] << " ";
    }
    cout << endl;
}

template <typename T>
void DynamicArray<T>::insert(int index, const T& value){  
    // Validate index
    if(index < 0 || index > size){
        throw out_of_range("Index out of range.");
    }
    
    // Check capacity
    if(size == capacity){
        resize(capacity * 2);
    }

    // Shift elements right
    for(int i = size; i > index; i--){
        data[i] = data[i - 1];
    }

    // Insert new element
    data[index] = value;
    size++;
}

template <typename T>
void DynamicArray<T>::erase(int index){
    // Validate index
    if(index < 0 || index >= size){
        throw out_of_range("Index out of range.");
    }
    
    // Shift elements right
    for(int i = index; i < size-1; i++){
        data[i] = data[i + 1];
    }

    // Decrese size
    size--;
}