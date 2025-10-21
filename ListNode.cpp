#ifndef LISTNODE_CPP
#define LISTNODE_CPP

template<class T>
ListNode<T>::ListNode(T val) {
    value = val;
    prev = NULL;
    next = NULL;
}

template<class T>
ListNode<T>::~ListNode() {
    // Find start of list
    ListNode<T>* current = this;
    while (current->prev != NULL) {
        current = current->prev;
    }

    // Delete all nodes
    while (current != NULL) {
        ListNode<T>* toDelete = current;
        current = current->next;

        toDelete->prev = NULL;
        toDelete->next = NULL;

        if (toDelete != this) {
            delete toDelete;
        }
    }
}

template<class T>
T ListNode<T>::getValue() const {
    return value;
}

template<class T>
int ListNode<T>::size() const {
    // Stub: Returns 1
    return 1;
}

template<class T>
void ListNode<T>::append(ListNode<T>* node) {
    // Stub: No implementation
    (void)node;
}

template<class T>
void ListNode<T>::prepend(ListNode<T>* node) {
    // Stub: No implementation
    (void)node;
}

template<class T>
ListNode<T>* ListNode<T>::remove(ListNode<T>* node) {
    // Stub: Returns NULL
    (void)node;
    return NULL;
}

template<class T>
ListNode<T>* ListNode<T>::remove(int pos) {
    // Stub: Returns NULL
    (void)pos;
    return NULL;
}

template<class T>
ListNode<T>* ListNode<T>::getNodeAt(int pos) {
    // Stub: Returns this if pos is 0, otherwise NULL
    if (pos == 0) {
        return this;
    }
    return NULL;
}

template<class T>
void ListNode<T>::reverseList() {
    // Stub: No implementation
}

template<class T>
void ListNode<T>::printList() const {
    // Stub: No implementation
}

#endif //LISTNODE_CPP
