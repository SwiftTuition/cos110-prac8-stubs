#ifndef LISTNODE_H
#define LISTNODE_H

#include <string>

template<class T>
class ListNode {
private:
    T value;
    ListNode<T>* prev;
    ListNode<T>* next;

public:
    ListNode(T val);
    ~ListNode();
    T getValue() const;
    int size() const;
    void append(ListNode<T>* node);
    void prepend(ListNode<T>* node);
    static ListNode<T>* remove(ListNode<T>* node);
    ListNode<T>* remove(int pos);
    ListNode<T>* getNodeAt(int pos);
    void reverseList();
    void printList() const;
};

#include "ListNode.cpp"

#endif //LISTNODE_H
