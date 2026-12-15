#include <iostream>
#include <string>
#include "stack.h"

using namespace std;

int main(){
    // Testing stack with integers
    cout << "===== Integer stack =====" << endl;

    Stack<int> s;

    // Push Elements
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack size : " << s.size() << endl;
    cout << "Top element : " << s.top() << endl;

    // pop an element
    s.pop();

    cout << "Top after pop: " << s.top() << endl;
    cout << "Stack size after pop: " << s.size() << endl;

    // Check if empty
    cout << "Is stack empty? " << s.isEmpty() << endl;

    // Clear stack
    s.clear();

    cout << "Size after clear: " << s.size() << endl;
    cout << "Is stack empty? " << s.isEmpty() << endl;

    // Testing Stack with strings
    cout << "\n===== String Stack =====" << endl;

    Stack<string> names;

    names.push("Chinmayee");
    names.push("Rahul");
    names.push("Priya");

    cout << "Top name: " << names.top() << endl;

    names.pop();

    cout << "Top after pop: " << names.top() << endl;

    cout << "Stack size: " << names.size() << endl;

    return 0;
}