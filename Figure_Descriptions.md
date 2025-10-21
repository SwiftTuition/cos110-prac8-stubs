Of course. Here is the verbatim text from each figure in the document.

### Figure 1: Class diagram

```
                                       -next
                                     ┌─────────┐
                                     │ T: class│
                                     └─────────┘
                                         │ 1
                                         │
┌──────────────────────────────────────────────────────────────────────────┐
│ ListNode                                                                 │
├──────────────────────────────────────────────────────────────────────────┤
│ -value: T                                                                │
│ -prev: ListNode<T>*                                                      │
│ -next: ListNode<T>*                                                      │
├──────────────────────────────────────────────────────────────────────────┤
│ +ListNode(val: T)                                                        │
│ +~ListNode()                                                             │
│ +getValue(): T                                                           │
│ +size(): int                                                             │
│ +append(node: ListNode<T>*) : void                                       │
│ +prepend(node: ListNode<T>*) : void                                      │
│ +remove(node : ListNode<T>*) : ListNode<T>*                              │
│ +remove(pos: int): ListNode<T>*                                          │
│ +getNodeAt(pos: int): ListNode<T>*                                       │
│ +reverseList(): void                                                     │
│ +printList(): void                                                       │
└──────────────────────────────────────────────────────────────────────────┘
   │
   │
   └────────────────────────────────-prev───────────────────────────────────┘
```

### Figure 2: UML Diagram for ListNode Class

```
                                       -next
                                     ┌─────────┐
                                     │ T: class│
                                     └─────────┘
                                         │ 1
                                         │
┌──────────────────────────────────────────────────────────────────────────┐
│ ListNode                                                                 │
├──────────────────────────────────────────────────────────────────────────┤
│ -value: T                                                                │
│ -prev: ListNode<T>*                                                      │
│ -next: ListNode<T>*                                                      │
├──────────────────────────────────────────────────────────────────────────┤
│ +ListNode(val: T)                                                        │
│ +~ListNode()                                                             │
│ +getValue(): T                                                           │
│ +size(): int                                                             │
│ +append(node: ListNode<T>*) : void                                       │
│ +prepend(node: ListNode<T>*) : void                                      │
│ +remove(node: ListNode<T>*) : ListNode<T>*                               │
│ +remove(pos: int): ListNode<T>*                                          │
│ +getNodeAt(pos: int): ListNode<T>*                                       │
│ +reverseList(): void                                                     │
│ +printList(): void                                                       │
└──────────────────────────────────────────────────────────────────────────┘
   │
   │
   └────────────────────────────────-prev───────────────────────────────────┘
```