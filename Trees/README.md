
A3.1 — Binary Search Tree Operations

### Aim
Implement BST insertion, search, and recursive inorder, preorder, and postorder traversals.

### Algorithm
Insert smaller values to the left and larger values to the right. Search by comparing the key at each node. Recursively traverse left and right in the required order.

### Program — `A3_1.cpp`

```cpp
#include <iostream>
using namespace std;
struct Node { int data; Node *left, *right; };

Node* insert(Node* r, int x) {
    if (!r) return new Node{x, nullptr, nullptr};
    if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    return r;
}
bool search(Node* r, int x) {
    if (!r) return false;
    if (r->data == x) return true;
    return x < r->data ? search(r->left, x) : search(r->right, x);
}
void in(Node* r)  { if (r) { in(r->left); cout << r->data << ' '; in(r->right); } }
void pre(Node* r) { if (r) { cout << r->data << ' '; pre(r->left); pre(r->right); } }
void post(Node* r){ if (r) { post(r->left); post(r->right); cout << r->data << ' '; } }

int main() {
    Node* root = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) root = insert(root, x);
    cout << "Inorder: "; in(root);
    cout << "\nPreorder: "; pre(root);
    cout << "\nPostorder: "; post(root);
    cout << "\nSearch 40: " << (search(root, 40) ? "Found" : "Not found");
}
```

### Sample Output

```text
Inorder: 20 30 40 50 60 70 80
Preorder: 50 30 20 40 70 60 80
Postorder: 20 40 30 60 80 70 50
Search 40: Found
```

### Result
BST insertion, search, and all three recursive traversals were implemented successfully.

---

## A3.2 — Binary Tree Height and Node Count

### Aim
Find the height and number of nodes in a binary tree using recursion.

### Algorithm
For an empty tree, height and node count are zero. Otherwise, height is one plus the larger child height; count is one plus the counts of both subtrees.

### Program — `A3_2.cpp`

```cpp
#include <iostream>
#include <algorithm>
using namespace std;
struct Node { int data; Node *left, *right; };

int height(Node* r) {
    return r ? 1 + max(height(r->left), height(r->right)) : 0;
}
int count(Node* r) {
    return r ? 1 + count(r->left) + count(r->right) : 0;
}
int main() {
    Node* a = new Node{20, nullptr, nullptr};
    Node* b = new Node{40, nullptr, nullptr};
    Node* c = new Node{30, a, b};
    Node* d = new Node{70, nullptr, nullptr};
    Node* root = new Node{50, c, d};
    cout << "Height (levels): " << height(root)
         << "\nNumber of nodes: " << count(root);
}
```

### Sample Output

```text
Height (levels): 3
Number of nodes: 5
```

### Result
The binary tree height and node count were calculated recursively. Height is measured in levels.

---

## A3.3 — Level Order Traversal

### Aim
Implement level order traversal of a binary tree using a queue.

### Algorithm
Insert the root into a queue. Repeatedly remove the front node, print it, and enqueue its left and right children if present.

### Program — `A3_3.cpp`

```cpp
#include <iostream>
#include <queue>
using namespace std;
struct Node { int data; Node *left, *right; };

int main() {
    Node* a = new Node{20, nullptr, nullptr};
    Node* b = new Node{40, nullptr, nullptr};
    Node* c = new Node{60, nullptr, nullptr};
    Node* d = new Node{80, nullptr, nullptr};
    Node* left = new Node{30, a, b};
    Node* right = new Node{70, c, d};
    Node* root = new Node{50, left, right};

    queue<Node*> q;
    q.push(root);
    cout << "Level order: ";
    while (!q.empty()) {
        Node* p = q.front(); q.pop();
        cout << p->data << ' ';
        if (p->left) q.push(p->left);
        if (p->right) q.push(p->right);
    }
}
```

### Sample Output

```text
Level order: 50 30 70 20 40 60 80
```

### Result
Level order traversal was performed using a queue.

---

## A3.4 — Delete a Node from a BST

### Aim
Delete a BST node while handling the leaf, one-child, and two-child cases.

### Algorithm
Find the node. If it is a leaf, remove it. If it has one child, replace it with that child. If it has two children, copy its inorder successor (smallest value in the right subtree), then delete the successor.

### Program — `A3_4.cpp`

```cpp
#include <iostream>
using namespace std;
struct Node { int data; Node *left, *right; };

Node* insert(Node* r, int x) {
    if (!r) return new Node{x, nullptr, nullptr};
    if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    return r;
}
Node* minNode(Node* r) { while (r->left) r = r->left; return r; }
Node* erase(Node* r, int x) {
    if (!r) return nullptr;
    if (x < r->data) r->left = erase(r->left, x);
    else if (x > r->data) r->right = erase(r->right, x);
    else {
        if (!r->left) { Node* t = r->right; delete r; return t; }
        if (!r->right) { Node* t = r->left; delete r; return t; }
        Node* t = minNode(r->right);
        r->data = t->data;
        r->right = erase(r->right, t->data);
    }
    return r;
}
void inorder(Node* r) {
    if (r) { inorder(r->left); cout << r->data << ' '; inorder(r->right); }
}
int main() {
    Node* root = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) root = insert(root, x);
    root = erase(root, 20); // leaf
    cout << "After deleting leaf 20: "; inorder(root);
    cout << '\n';
    root = erase(root, 30); // one child (40)
    cout << "After deleting one-child node 30: "; inorder(root);
    cout << '\n';
    root = erase(root, 50); // two children
    cout << "After deleting two-child node 50: "; inorder(root);
}
```

### Sample Output

```text
After deleting leaf 20: 30 40 50 60 70 80
After deleting one-child node 30: 40 50 60 70 80
After deleting two-child node 50: 40 60 70 80
```

### Result
BST deletion was implemented successfully for leaf, one-child, and two-child nodes.

---


