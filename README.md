
This project implements a **Doubly Linked List** data structure in c++.
A doubly linked list is a linear data structure where each node contains:

* Data
* Pointer to the **previous node**
* Pointer to the **next node**

This allows traversal in both forward and backward directions.

---

## ⚙️ Features / Operations Implemented

### 1. Insertion Operations

* Insert at beginning
* Insert at end
* Insert at a specific position

### 2. Deletion Operations

* Delete from beginning
* Delete from end
* Delete a specific node (by position/value)

### 3. Traversal

* Forward traversal (head → tail)
* Backward traversal (tail → head)

### 4. Searching

* Search for an element in the list

### 5. Update

* Modify value of a node

### 6. Display

* Print the list elements

---

## 🧠 Data Structure

Each node contains:

```c
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};
```

---

## 🚀 How to Run

### For C/C++

1. Compile the code:

   ```bash
   gcc doubly_linked_list.c -o dll
   ```
2. Run the program:

   ```bash
   ./dll
   ```


---

## 📊 Time Complexity

| Operation             | Time Complexity |
| --------------------- | --------------- |
| Insertion (begin/end) | O(1)            |
| Insertion (position)  | O(n)            |
| Deletion              | O(n)            |
| Traversal             | O(n             |
