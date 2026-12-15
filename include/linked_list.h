#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <iostream>

template <typename T>   // makes our Node generic. i.e. we can store different data types.Node<int>, Node<double> Node<string>
struct Node{
    T data;     //Stores the actual value inside the node.If T = int, then data is an integer
    Node<T>* next;  // pointer to another Node of the same data type. stores the memory address of the next node.
    // Why Node<T>* instead of T*? -> Because we need to point to another node, not directly to the data.

    // Node Constructor - constructor initializes a newly created node.
    Node(const T& value){   // const T& value. - T – the data type. - & – passes the value by reference, avoiding an unnecessary copy when passing the argument.- const – prevents modification of the original value through this reference. e.g. Node<int> n(10);
        data = value;    
        next = nullptr; //Why next = nullptr? Because when a new node is created, it isn't connected to another node yet.
    }
};


// LinkedList Class
template <typename T>   // creating a generic LinkedList class.This means the same class can store integers, floating-point numbers, strings, etc.  LinkedList<int> numbers;
class LinkedList{
    private:
        Node<T>* head;  // pointer stores the address of the first node.
        int count;  // Stores the total number of nodes. maintain this variable whenever nodes are inserted or deleted. 

    public:
        LinkedList();   // constructor. It runs automatically when we create a LinkedList object.
        LinkedList(const LinkedList<T>& other); //Copy constructor. - const LinkedList<T>& other — receives the existing list.const — prevents modification of the original list.- & — avoids making another copy while passing the list.
        LinkedList<T>& operator=(const LinkedList<T>& other);
        ~LinkedList();  // destructor. It runs automatically when the LinkedList object is destroyed.

        void push_front(const T& value);
        void push_back(const T& value);

        void pop_front();
        void pop_back();

        int size() const;
        bool isEmpty() const;

        void clear();
        bool search(const T& value);

        T get(int index) const;
        void insert(int index, const T& value);

        void remove(int index);
        void print() const;
};

#include "linked_list.tpp"
#endif