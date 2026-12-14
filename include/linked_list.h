#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <iostream>

template <typename T>   // makes our Node generic. i.e. we can store different data types.Node<int>, Node<double> Node<string>
struct Node{
    T data;
    Node<T>* next;

    Node(const T& value){
        data = value;
        next = nullptr;
    }
};

template <typename T>
class LinkedList{
    private:
        Node<T>* head;
        int count;

    public:
        LinkedList();
        ~LinkedList();
}

#include "linked_list.tpp"
#endif