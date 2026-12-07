# Course 13 — Algorithms & Problem Solving (Level 5) | C++

Practical C++ implementations of the **8 projects** in Course 13, focusing on core data structures, OOP, templates, and safe dynamic memory management.

## Projects Overview

1. **Doubly Linked List (`clsDblLinkedList`)**
   A generic doubly linked list supporting node insertion, deletion, searching, reversal, and index-based access.

2. **Queue using Doubly Linked List (`clsMyQueue`)**
   A `FIFO` (First-In, First-Out) queue built on top of `clsDblLinkedList` with operations like `Push`, `Pop`, `Front`, and `Back`.

3. **Stack using Doubly Linked List (`clsMyStack`)**
   A `LIFO` (Last-In, First-Out) stack that inherits from `clsMyQueue` and adapts it for stack behavior (`Push`, `Top`, `Bottom`).

4. **Dynamic Array (`clsMyDynamicArray`)**
   A template-based dynamic array managing heap memory manually (`new[]` / `delete[]`), including `Resize`, `InsertAt`, `DeleteItemAt`, `Find`, and `Reverse`.

5. **Queue using Dynamic Array (`clsMyQueueArr`)**
   A `FIFO` queue backed by `clsMyDynamicArray` instead of a linked list, reusing array operations for queue management.

6. **Stack using Dynamic Array (`clsMyStackArr`)**
   A `LIFO` stack inheriting from `clsMyQueueArr`, overriding insertion to push elements to the front.

7. **Undo / Redo System**
   A practical application of stacks to track state changes and support undo and redo history.

8. **Queue Line System (`clsQueueLine` & `clsTicket`)**
   A client ticketing and queue simulation using STL `queue` and `stack` to issue tickets, track served/waiting clients, and estimate service times.
