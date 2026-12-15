#ifndef STACK_H
#define STACK_H
#include "dynamic_array.h"

template <typename T>   // makes our Stack generic
class Stack{
    private:
        DynamicArray<T> data;   // stores the stack elements.We cannot directly access or modify it from outside the Stack classThis follows Encapsulation in OOP

    public:

        Stack();    //Constructor
        ~Stack();   //Destructor

        void push(const T& value);
        void pop();

        T& top();
        bool isEmpty() const;

        int size() const;
        void clear();
};

#include "stack.tpp"
#endif