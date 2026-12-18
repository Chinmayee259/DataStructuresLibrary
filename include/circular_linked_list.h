#ifndef CIRCULAR_LINKED_LIST_H
#define CIRCULAR_LINKED_LIST_H

#include<iostream>
using namespace std;


template <typename T>
struct Node{
    T data;
    Node<T>* next;

    Node(const T& value){
        data = value;
        next = nullptr;
    }
};

template <typename T>

class CircularLinkedList {
    private:
        Node<T>* head;
        int count;

    public:
        CircularLinkedList();
        ~CircularLinkedList();

        void push_front(const T& value);
        void push_back(const T& value);

        void pop_front();
        void pop_back();

        void display() const;
        int getSize() const;

        bool isEmpty() const;
        void clear();


};

#include "circular_linked_list.tpp"
#endif

