
## A2.1 — Stack Using Array

### Aim
Implement stack push, pop, peek, and display operations using an array; demonstrate overflow and underflow.

### Algorithm
Use `top` to track the top element. Push increments `top`; pop returns and removes the top. Check capacity before push and emptiness before pop or peek.

### Program — `A2_1.cpp`

```cpp
#include <iostream>
using namespace std;
const int SIZE = 3;
int s[SIZE], top = -1;

void push(int x) {
    if (top == SIZE - 1) cout << "Overflow\n";
    else s[++top] = x;
}
void pop() {
    if (top == -1) cout << "Underflow\n";
    else cout << "Popped: " << s[top--] << '\n';
}
void peek() {
    if (top == -1) cout << "Stack is empty\n";
    else cout << "Top: " << s[top] << '\n';
}
void display() {
    cout << "Stack: ";
    for (int i = top; i >= 0; i--) cout << s[i] << ' ';
    cout << '\n';
}
int main() {
    push(10); push(20); push(30); push(40); // last push tests overflow
    display(); peek();
    pop(); pop(); pop(); pop();            // last pop tests underflow
}
```

### Sample Output

```text
Overflow
Stack: 30 20 10
Top: 30
Popped: 30
Popped: 20
Popped: 10
Underflow
```

### Result
Array stack operations were implemented, and overflow and underflow were demonstrated.

---

## A2.2 — Stack Using Linked List

### Aim
Implement a stack using a linked list.

### Algorithm
Push a new node at the head. Pop and delete the head node. Display by traversing from the head.

### Program — `A2_2.cpp`

```cpp
#include <iostream>
using namespace std;
struct Node { int data; Node* next; };
Node* top = nullptr;

void push(int x) { top = new Node{x, top}; }
void pop() {
    if (!top) { cout << "Underflow\n"; return; }
    Node* p = top;
    cout << "Popped: " << p->data << '\n';
    top = top->next; delete p;
}
void display() {
    cout << "Stack: ";
    for (Node* p = top; p; p = p->next) cout << p->data << ' ';
    cout << '\n';
}
int main() {
    push(10); push(20); push(30);
    display(); pop(); display();
}
```

### Sample Output

```text
Stack: 30 20 10
Popped: 30
Stack: 20 10
```

### Result
Stack push, pop, and display were implemented using a linked list.

---

## A2.3 — Infix to Postfix Conversion

### Aim
Convert an infix expression to postfix using a stack.

### Algorithm
Send operands directly to output. Push `(` onto the stack. For an operator, pop operators of equal or higher precedence first. On `)`, pop until `(`. Finally, pop remaining operators.

### Program — `A2_3.cpp`

```cpp
#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

int prec(char c) { return (c == '+' || c == '-') ? 1 : (c == '*' || c == '/') ? 2 : 0; }

int main() {
    string in = "A+(B*C)", out;
    stack<char> ops;
    for (char c : in) {
        if (isalnum(c)) out += c;
        else if (c == '(') ops.push(c);
        else if (c == ')') {
            while (!ops.empty() && ops.top() != '(') out += ops.top(), ops.pop();
            if (!ops.empty()) ops.pop();
        } else {
            while (!ops.empty() && prec(ops.top()) >= prec(c)) out += ops.top(), ops.pop();
            ops.push(c);
        }
    }
    while (!ops.empty()) out += ops.top(), ops.pop();
    cout << "Infix: " << in << "\nPostfix: " << out;
}
```

### Sample Output

```text
Infix: A+(B*C)
Postfix: ABC*+
```

### Result
The infix expression was converted to postfix using a stack.

---

## A2.4 — Circular Queue Using Array

### Aim
Implement a circular queue and demonstrate reuse of array spaces after dequeue.

### Algorithm
Advance `front` and `rear` modulo the array size. The queue is full when the next rear position equals front. After dequeuing, freed positions can be reused by wrapping rear to index zero.

### Program — `A2_4.cpp`

```cpp
#include <iostream>
using namespace std;
const int SIZE = 5;
int q[SIZE], front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % SIZE == front) { cout << "Queue full\n"; return; }
    if (front == -1) front = 0;
    rear = (rear + 1) % SIZE; q[rear] = x;
    cout << "Enqueued " << x << " at index " << rear << '\n';
}
void dequeue() {
    if (front == -1) { cout << "Queue empty\n"; return; }
    cout << "Dequeued " << q[front] << '\n';
    if (front == rear) front = rear = -1;
    else front = (front + 1) % SIZE;
}
void display() {
    cout << "Queue: ";
    if (front != -1) for (int i = front;; i = (i + 1) % SIZE) {
        cout << q[i] << ' '; if (i == rear) break;
    }
    cout << '\n';
}
int main() {
    enqueue(10); enqueue(20); enqueue(30); enqueue(40);
    dequeue(); dequeue();
    enqueue(50); enqueue(60); enqueue(70); // wraps and reuses freed slots
    display();
}
```

### Sample Output

```text
Enqueued 10 at index 0
Enqueued 20 at index 1
Enqueued 30 at index 2
Enqueued 40 at index 3
Dequeued 10
Dequeued 20
Enqueued 50 at index 4
Enqueued 60 at index 0
Enqueued 70 at index 1
Queue: 30 40 50 60 70
```

### Result
The circular queue was implemented, and dequeued array spaces were reused after rear wrapped around.

---

## A2.5 — Balanced Parentheses

### Aim
Check whether parentheses and brackets in an expression are balanced using a stack.

### Algorithm
Push each opening bracket. For every closing bracket, check that the stack is non-empty and its top is the matching opening bracket. The expression is balanced if no mismatch occurs and the stack is empty at the end.

### Program — `A2_5.cpp`

```cpp
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string exp = "A+(B*C)";
    stack<char> s;
    bool ok = true;
    for (char c : exp) {
        if (c == '(' || c == '[' || c == '{') s.push(c);
        else if (c == ')' || c == ']' || c == '}') {
            if (s.empty()) { ok = false; break; }
            char t = s.top(); s.pop();
            if ((c == ')' && t != '(') || (c == ']' && t != '[') || (c == '}' && t != '{')) {
                ok = false; break;
            }
        }
    }
    if (!s.empty()) ok = false;
    cout << exp << ": " << (ok ? "Balanced" : "Not balanced");
}
```

### Sample Output

```text
A+(B*C): Balanced
```

### Result
The expression was checked successfully for balanced brackets using a stack.

---


Use `A2_2` through `A2_5` in place of `A2_1` for the other programs.
