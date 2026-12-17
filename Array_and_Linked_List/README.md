

## A1.0 — 1D Array Operations

### Aim
Implement array traversal, insertion at an index, deletion from an index, and linear search.

### Algorithm
Display the array; shift elements right to insert at the given index; shift elements left to delete at the given index; compare each element for linear search.

### Program — `A1_0.cpp`

```cpp
#include <iostream>
using namespace std;

int main() {
    int a[20] = {10, 20, 30, 40}, n = 4, index, value, key;
    cout << "Array: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";

    cout << "\nIndex and value to insert: ";
    cin >> index >> value;
    if (index >= 0 && index <= n && n < 20) {
        for (int i = n; i > index; i--) a[i] = a[i - 1];
        a[index] = value; n++;
    }

    cout << "Index to delete: "; cin >> index;
    if (index >= 0 && index < n) {
        for (int i = index; i < n - 1; i++) a[i] = a[i + 1];
        n--;
    }

    cout << "Search value: "; cin >> key;
    int found = -1;
    for (int i = 0; i < n; i++) if (a[i] == key) { found = i; break; }
    cout << "Final array: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    if (found >= 0) cout << "\nFound at index " << found;
    else cout << "\nNot found";
}
```

### Sample Output

```text
Array: 10 20 30 40
Index and value to insert: 2 25
Index to delete: 1
Search value: 25
Final array: 10 25 30 40
Found at index 1
```

### Result
Array traversal, insertion, deletion, and linear search were performed successfully.

---

## A1.1 — Singly Linked List

### Aim
Implement insertion at the beginning and end, deletion by value, and display in a singly linked list.

### Algorithm
Create nodes dynamically. Link a new node at the head or tail. To delete a value, find its node and reconnect the surrounding links. Traverse from the head to display.

### Program — `A1_1.cpp`

```cpp
#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

void display(Node* p) {
    while (p) { cout << p->data << " -> "; p = p->next; }
    cout << "NULL\n";
}

int main() {
    Node *head = nullptr, *tail = nullptr;
    int x;
    for (int v : {20, 30}) {
        Node* p = new Node{v, nullptr};
        if (!head) head = tail = p; else tail->next = p, tail = p;
    }
    head = new Node{10, head};             // insert at beginning
    Node* p = new Node{40, nullptr};       // insert at end
    tail->next = p; tail = p;
    cout << "List: "; display(head);

    cout << "Value to delete: "; cin >> x;
    Node *cur = head, *prev = nullptr;
    while (cur && cur->data != x) prev = cur, cur = cur->next;
    if (cur) {
        if (prev) prev->next = cur->next; else head = cur->next;
        if (cur == tail) tail = prev;
        delete cur;
    }
    cout << "After deletion: "; display(head);
}
```

### Sample Output

```text
List: 10 -> 20 -> 30 -> 40 -> NULL
Value to delete: 30
After deletion: 10 -> 20 -> 40 -> NULL
```

### Result
Singly linked list insertion, deletion, and display were implemented successfully.

---

## A1.2 — Doubly Linked List

### Aim
Implement a doubly linked list and demonstrate forward and backward traversal.

### Algorithm
Create nodes with `prev` and `next` links. Connect each new node to the current tail. Traverse from the head forward and from the tail backward.

### Program — `A1_2.cpp`

```cpp
#include <iostream>
using namespace std;

struct Node { int data; Node *prev, *next; };

int main() {
    Node *head = nullptr, *tail = nullptr;
    for (int x : {10, 20, 30, 40}) {
        Node* p = new Node{x, tail, nullptr};
        if (tail) tail->next = p; else head = p;
        tail = p;
    }
    cout << "Forward: ";
    for (Node* p = head; p; p = p->next) cout << p->data << " ";
    cout << "\nBackward: ";
    for (Node* p = tail; p; p = p->prev) cout << p->data << " ";
}
```

### Sample Output

```text
Forward: 10 20 30 40
Backward: 40 30 20 10
```

### Result
Doubly linked list forward and backward traversals were demonstrated successfully.

---

## A1.3 — Circular Linked List

### Aim
Create a circular linked list and count its nodes.

### Algorithm
Create nodes and link each new node after the tail. Connect the last node back to the head. Starting at the head, traverse until reaching the head again while counting nodes.

### Program — `A1_3.cpp`

```cpp
#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

int main() {
    Node *head = nullptr, *tail = nullptr;
    for (int x : {10, 20, 30, 40}) {
        Node* p = new Node{x, nullptr};
        if (!head) head = tail = p;
        else tail->next = p, tail = p;
    }
    tail->next = head;

    int count = 0;
    Node* p = head;
    if (p) do { cout << p->data << " "; count++; p = p->next; } while (p != head);
    cout << "\nNumber of nodes: " << count;
}
```

### Sample Output

```text
10 20 30 40
Number of nodes: 4
```

### Result
A circular linked list was created and its nodes were counted successfully.

---

## A1.4 — Reverse a Singly Linked List

### Aim
Reverse a singly linked list using the iterative method and display it before and after reversal.

### Algorithm
Use three pointers: `previous`, `current`, and `next`. Reverse each node’s link, advance the pointers, and set the head to `previous` when traversal ends.

### Program — `A1_4.cpp`

```cpp
#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

void display(Node* p) {
    while (p) { cout << p->data << " -> "; p = p->next; }
    cout << "NULL\n";
}

int main() {
    Node *head = nullptr, *tail = nullptr;
    for (int x : {10, 20, 30, 40}) {
        Node* p = new Node{x, nullptr};
        if (!head) head = tail = p; else tail->next = p, tail = p;
    }
    cout << "Before: "; display(head);

    Node *previous = nullptr, *current = head, *next = nullptr;
    while (current) {
        next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    head = previous;
    cout << "After:  "; display(head);
}
```

### Sample Output

```text
Before: 10 -> 20 -> 30 -> 40 -> NULL
After:  40 -> 30 -> 20 -> 10 -> NULL
```

### Result
The singly linked list was reversed iteratively and the before-and-after lists were displayed.

---

## Compile and Run in VS Code

Open **Terminal → New Terminal**, then compile and run the practical you need. For example:

```bash
g++ A1_0.cpp -o A1_0
```

Run on Windows PowerShell:

```powershell
.\A1_0.exe
```

Use the matching filename and executable name (`A1_1`, `A1_2`, `A1_3`, or `A1_4`) for the other programs.

