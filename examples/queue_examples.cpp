#include<iostream>
#include<string>
#include "queue.h"

using namespace std;

int main(){
    cout << " ===== Integer Queue ===== " << endl;

    Queue<int> q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Queue size: " << q.size() << endl;
    cout << "Front element: " << q.front() << endl;
    cout << "Rear element: " << q.rear() << endl;

    q.dequeue();

    cout << "Front after dequeue: " << q.front() << endl;
    cout << "Queue size after dequeue: " << q.size() << endl;

    cout << "Is queue empty? " << q.isEmpty() << endl;

    q.clear();

    cout << "Size after clear: " << q.size() << endl;
    cout << "Is queue empty? " << q.isEmpty() << endl;

    cout << "\n===== String Queue =====" << endl;

    Queue<string> names;

    names.enqueue("Chinmayee");
    names.enqueue("Rahul");
    names.enqueue("Priya");

    cout << "Front name: " << names.front() << endl;
    cout << "Rear name: " << names.rear() << endl;

    names.dequeue();

    cout << "Front after dequeue: " << names.front() << endl;
    cout << "Queue size: " << names.size() << endl;

    return 0;

}