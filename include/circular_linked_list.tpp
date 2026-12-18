// Constructor 
template <typename T>
CircularLinkedList<T>::CircularLinkedList(){
    head = nullptr;
    count = 0;
}

// Destructor 
template <typename T>
CircularLinkedList<T>::~CircularLinkedList(){
    clear();
}

// Push front 
template <typename T>
void CircularLinkedList<T>::push_front(const T& value){
    Node<T>* newNode = new Node<T>(value);
    if(head == nullptr){
        head = newNode;
        newNode->next = head;   
    }
    else{
        Node<T>* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }

        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }

    count++;
}

// Push back 
template <typename T>
void CircularLinkedList<T>::push_back(const T& value){
    Node<T>* newNode = new Node<T>(value);

    if(head == nullptr){
        head = newNode;
        newNode->next = head;   
    }
    else{
        Node<T>* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }

    count++;
}


// Pop front 
template <typename T>
void CircularLinkedList<T>::pop_front(){
    if(head == nullptr){
        return;
    }

    if(head->next == head){
        delete head;
        head = nullptr;
    }

    else{
        Node<T>* temp = head;
        Node<T>* last = head;

        while(last->next != head){
            last = last->next;
        }

        head = head->next;
        last->next = head;
        delete temp;
    } 

    count--;
    
}


// Pop back 
template <typename T>
void CircularLinkedList<T>::pop_back(){
    if(head == nullptr){
        return;
    }

    if(head->next == head){
        delete head;
        head = nullptr;
    }

    else{
        Node<T>* temp = head;

        while(temp->next->next != head) {
            temp = temp->next;
        }

        Node<T>* last = temp->next;

        temp->next = head;

        delete last;
    } 

    count--;
    
}

// display 
template <typename T>
void CircularLinkedList<T>::display() const{
    if(head == nullptr){
        cout << "List is empty." << endl;
        return;
    }

    Node<T>* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while(temp != head);

    cout << endl;
}

// getSize() 
template <typename T>
int CircularLinkedList<T>::getSize() const{
    return count;
}

// isEmpty() 
template <typename T>
bool CircularLinkedList<T>::isEmpty() const{
    return count == 0;
}


// clear() 
template <typename T>
void CircularLinkedList<T>::clear(){
    if(head == nullptr){
        return;
    }

    Node<T>* temp = head->next;

    while(temp != head){
        Node<T>* current = temp;
        temp = temp->next;
        delete current;
    }

    delete head;

    head = nullptr;
    count = 0;
}

