#include <stdexcept>

// constructor

template <typename T>   // Declares that this is a template function belonging to our generic LinkedList class.
LinkedList<T>::LinkedList() {   // constructor definition. LinkedList<T> specifies the class. - :: is the scope resolution operator. It tells the compiler that this function belongs to LinkedList. - LinkedList() is the constructor name.
    head = nullptr;     // Initially, our LinkedList contains no nodes.
    count = 0;  // Since the list is empty, the number of nodes is zero.
}

// Copy constructor

template <typename T>
LinkedList<T>::LinkedList(const LinkedList<T>& other){
    head = nullptr;  // Initialize the new list as empty.
    count = 0;

    Node<T>* current = other.head;  

    while(current != nullptr){  // Start traversing the original list using other.head.
        push_back(current->data);  // Copy each node's data using push_back().
        current = current->next;    // Move to the next node.
    }
    // Finish when current becomes nullptr.
}

// Copy assignment operator

template <typename T>
LinkedList<T>& LinkedList<T>::operator=(const LinkedList<T>& other){
    // Prevent self-assignment
    if(this == &other){ // - this points to the current object. &other gives the address of the source object. If both addresses are equal, we're assigning an object to itself.
        return *this;
    }

    // Remove existing nodes
    clear();    // to remove all the previous nodes from the destination LL before copying

    // Copy nodes from other list
    Node<T>* current = other.head;

    while(current != nullptr){
        push_back(current->data);
        current = current->next;
    }

    return *this;
}

//  Destructor

template <typename T>
LinkedList<T>::~LinkedList(){
    Node<T>* current = head;

    while(current != nullptr){
        Node<T>* temp = current;
        current = current->next;
        delete temp;
    }
}

// Push front

template <typename T>
void LinkedList<T>::push_front(const T& value){
    Node<T>* newNode = new Node<T>(value);  // - new dynamically allocates memory for a new node.- The constructor initializes its data with value. - Its next initially becomes nullptr.

    newNode->next = head;   // Connect the new node to the existing list
    head = newNode; //Update head

    count++;
}

// Push back

template <typename T>
void LinkedList<T>::push_back(const T& value){
    Node<T>* newNode = new Node<T>(value);

    if(head == nullptr){
        head = newNode;
    }
    else{
        Node<T>* current = head;

        while(current->next != nullptr){
            current = current->next;
        }

        current->next = newNode;
        // current = nullptr; do not delete current as it will actually delete the last node in the LL. But when the scope ends the variable also goes.
    }

    count++;
}

// Pop Front

template <typename T>
void LinkedList<T>::pop_front(){
    if(head == nullptr){
        throw std::out_of_range("Linked list is empty");
    }

    Node<T>* temp = head;

    head = head->next;

    delete temp;
    count--;
}

// Pop Back

template <typename T>
void LinkedList<T>::pop_back(){
    if (head == nullptr) {
        throw std::out_of_range("Linked List is empty");
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
    }

    // Find the second-last node
    else{
        Node<T>* temp = head;

        while(temp->next->next != nullptr){
            temp = temp->next;
        }

        delete temp->next;
        temp->next = nullptr;
    }

    count--;
}

// Size - no. of nodes

template <typename T>
int LinkedList<T>::size() const{
    return count;
}

// isEmpty

template <typename T>
bool LinkedList<T>::isEmpty() const{
    return head == nullptr;
}

// Clear - just delete all nodes in a LL, but keep the LL active

template <typename T>
void LinkedList<T>::clear(){
    Node<T>* current = head;

    while(current->next != nullptr){
        Node<T>* temp = current;
        current = current->next;
        delete temp;
    }
    head = nullptr;
    count = 0;
}

// Search - search an element in LL

template <typename T>
bool LinkedList<T>::search(const T& value){
    Node<T>* current = head;

    while(current->data != value && current != nullptr){
        current = current->next;
    }

    if(current != nullptr){
        return true;
    }

    return false;
}

// get() - Access an element

template <typename T>
T LinkedList<T>::get(int index) const{
    if((index >= count) || (index < 0)){
        throw std::out_of_range("Index is invalid!");
    }

    Node<T>* current = head;

    for(int i = 0; i < index; i++){
        current = current->next;
    }

    return current->data;
}

// insert - insert an element at index 

template <typename T>
void LinkedList<T>::insert(int index, const T& value){
    if (index < 0 || index > count) {
        throw std::out_of_range("Invalid index");
    }

    if (index == 0) {
        push_front(value);
        return;
    }

    Node<T>* newNode = new Node<T>(value);
    Node<T>* current = head;

    for (int i = 0; i < index - 1; i++) {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;

    count++;
}

// remove - remove an element from the index

template <typename T>
void LinkedList<T>::remove(int index){
    if (index < 0 || index > count) {
        throw std::out_of_range("Invalid index");
    }

    if (index == 0) {
        pop_front();
        return;
    }

    Node<T>* current = head;

    for (int i = 0; i < index - 1; i++) {
        current = current->next;
    }
    Node<T>* temp = current->next;

    current->next = temp->next;

    delete temp;
    count--;
}

// print -  display all  nodes of the LL

template <typename T>
void LinkedList<T>::print() const{
    Node<T>* current  = head;

    while(current != nullptr){
        std::cout << current->data << "->";
        current = current->next; 
    }
    std::cout << "nullptr" <<std::endl;
}




