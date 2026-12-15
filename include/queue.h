#ifndef QUEUE_H
#define QUEUE_H

#include "dynamic_array.h"
#include <stdexcept>

template <typename T>
class Queue{
    private:
        DynamicArray<T> data;

    public:
        Queue();
        ~Queue();

        void enqueue(const T& value);
        void dequeue();

        T& front();
        T& rear();

        bool isEmpty() const;
        int size() const;
        void clear();
};

#include "queue.tpp"

#endif