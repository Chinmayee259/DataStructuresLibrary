#include "doubly_linked_list.h"

// Constructor
template <typename T>
DoublyLinkedList<T>::DoublyLinkedList(){
    head = nullptr;
    tail = nullptr;
    count = 0;
}  

// Destructor
template <typename T>
DoublyLinkedList<T>::~DoublyLinkedList(){
    clear();
}

// Push Front
template <typename T>
void DoublyLinkedList<T>::push_front(const T& value){
    Node<T>* newNode = new Node<T>(value);

    if(isEmpty()){
        head = newNode;
        tail = newNode;
    }
    else{
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    count++;
}

// Push Back
template <typename T>
void DoublyLinkedList<T>::push_back(const T& value){
    Node<T>* newNode = new Node<T>(value);

    if(isEmpty()){
        head = newNode;
        tail = newNode;
    }
    else{
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    count++;
}


// Pop Front
template <typename T>
void DoublyLinkedList<T>::pop_front(){
    if(isEmpty()){
        throw out_of_range("List is empty.");
    }

    Node<T>* temp = head;
    head = head->next;

    if(head != nullptr){
        head->prev = nullptr;
    }
    else{  // If the list had only one node, head becomes nullptr. We must also set tail to nullptr.
        tail = nullptr;
    }
    delete temp;
    count--;
}


// Pop Back
template <typename T>
void DoublyLinkedList<T>::pop_back(){
    if(isEmpty()){
        throw out_of_range("List is empty.");
    }

    Node<T>* temp = tail;
    tail = tail->prev;

    if(tail != nullptr){
        tail->next = nullptr;
    }
    else{  // If the list had only one node, tail becomes nullptr. We must also set head to nullptr.
        head = nullptr;
    }
    delete temp;
    count--;
}


// insert
template <typename T>
void DoublyLinkedList<T>::insert(int index, const T& value){

    if (index < 0 || index > count) {
        throw out_of_range("Invalid index");
    }

    if (index == 0) {
        push_front(value);
        return;
    }

    if (index == count) {
        push_back(value);
        return;
    }


    Node<T>* newNode = new Node<T>(value);
    Node<T>* current = head;
    
    for(int i = 0; i < index; i++){
        current = current->next;
    }

    newNode->next = current;
    newNode->prev = current->prev;
    current->prev->next = newNode;
    current->prev = newNode;

    count++;
}


// erase
template <typename T>
void DoublyLinkedList<T>::erase(int index){
    if (index < 0 || index >= count) {
        throw out_of_range("Invalid index");
    }

    if (index == 0) {
        pop_front();
        return;
    }

    if (index == count - 1) {
        pop_back();
        return;
    }

    Node<T>* current = head;

    for(int i = 0; i < index; i++){
        current = current->next;
    }

    current->prev->next = current->next;
    current->next->prev = current->prev;

    delete current;
    count--;
}

// get
template <typename T>
T& DoublyLinkedList<T>::get(int index){
    if (index < 0 || index >= count) {
        throw out_of_range("Invalid index");
    }

    Node<T>* current = head;

    for(int i = 0; i < index; i++){
        current = current->next;
    }

    return current->data;
}


// getSize
template <typename T>
int DoublyLinkedList<T>::getSize() const{
    return count;
}


// isEmpty
template <typename T>
bool DoublyLinkedList<T>::isEmpty() const{
    return (count == 0);
}


// display forward
template <typename T>
void DoublyLinkedList<T>::displayForward() const{
    Node<T>* current = head;

    while(current != nullptr){
        cout<< current->data;
        current = current->next;
    }

    cout << endl;
}


// display backward
template <typename T>
void DoublyLinkedList<T>::displayBackward() const{
    Node<T>* current = tail;

    while(current != nullptr){
        cout<< current->data;
        current = current->prev;
    }

    cout << endl;
}


// clear
template <typename T>
void DoublyLinkedList<T>::clear(){
    Node<T>* current = head;

    while(current != nullptr){
        Node<T>* temp = current;
        current = current->next;
        delete temp;
    }

    head = nullptr;
    tail = nullptr;
    count =  0;
}

