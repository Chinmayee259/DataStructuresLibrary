// Constructor
template <typename T>
Queue<T>::Queue() {} 

// Destructor
template <typename T>
Queue<T>::~Queue() {} 

// enqueue
template <typename T>
void Queue<T>::enqueue(const T& value) {
    data.push_back(value);  // Adds the element at the end of the DynamicArray
} 

// dequeue
template <typename T>
void Queue<T>::dequeue() {
    if(isEmpty()){
        throw out_of_range("Queue is empty");
    }
    data.erase(0);  // Adds the element at the end of the DynamicArray
} 

// front() - returns the first element of the Queue without removing it.
template <typename T>
T& Queue<T>::front() {
    if(isEmpty()){
        throw out_of_range("Queue is empty");
    }
    return data.get(0);  // Adds the element at the end of the DynamicArray
} 

// rear() - returns the last element of the Queue without removing it.
template <typename T>
T& Queue<T>::rear() {
    if(isEmpty()){
        throw out_of_range("Queue is empty");
    }
    return data.get(data.getSize()-1);  // Adds the element at the end of the DynamicArray
} 

// isEmpty - checks whether the Queue contains any elements.

template <typename T>
bool Queue<T>::isEmpty() const{
    return data.getSize() == 0;
}

// size - returns the total number of elements currently present in the Queue.

template <typename T>
int Queue<T>::size() const{
    return data.getSize();
}

// clear - removes all elements from the Queue.

template <typename T>
void Queue<T>::clear(){
    data.clear();
}