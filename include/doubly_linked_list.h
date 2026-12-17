#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

#include<iostream>
#include<stdexcept>
using namespace std;

template <typename T>
struct Node {
    T data;
    Node<T>* next;
    Node<T>* prev;

    Node(const T& value){
        data = value;
        next = prev = nullptr;
    }
};

template <typename T>
class DoublyLinkedList{
    private:
        Node<T>* head;
        Node<T>* tail;
        int count;

    public:
        DoublyLinkedList();
        ~DoublyLinkedList();

        void push_front(const T& value);
        void push_back(const T& value);

        void pop_front();
        void pop_back();

        void insert(int index, const T& value);
        void erase(int index);

        T& get(int index);

        int getSize() const;
        bool isEmpty() const;

        void displayForward() const;
        void displayBackward() const;

        void clear();
};

#include "doubly_linked_list.tpp"

#endif