
A4.1 — Adjacency Matrix and Adjacency List

### Aim
Represent a 5-vertex graph using an adjacency matrix and adjacency list, then print both.

### Algorithm
For each undirected edge `(u, v)`, set matrix entries `[u][v]` and `[v][u]` to 1 and add each vertex to the other’s adjacency list. Print both representations.

### Program — `A4_1.cpp`

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int n = 5;
    int matrix[5][5] = {};
    vector<int> adj[5];
    int edges[][2] = {{0,1}, {0,2}, {1,3}, {2,3}, {3,4}};

    for (auto &e : edges) {
        int u = e[0], v = e[1];
        matrix[u][v] = matrix[v][u] = 1;
        adj[u].push_back(v); adj[v].push_back(u);
    }

    cout << "Adjacency Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << matrix[i][j] << ' ';
        cout << '\n';
    }
    cout << "Adjacency List:\n";
    for (int i = 0; i < n; i++) {
        cout << i << ": ";
        for (int v : adj[i]) cout << v << ' ';
        cout << '\n';
    }
}
```

### Sample Output

```text
Adjacency Matrix:
0 1 1 0 0
1 0 0 1 0
1 0 0 1 0
0 1 1 0 1
0 0 0 1 0
Adjacency List:
0: 1 2
1: 0 3
2: 0 3
3: 1 2 4
4: 3
```

### Result
The sample graph was represented and printed as an adjacency matrix and adjacency list.

---

## A4.2 — BFS and DFS

### Aim
Implement BFS and DFS using an adjacency list and display the visiting order.

### Algorithm
BFS uses a queue and visits neighbors level by level. DFS uses recursion to visit an unvisited neighbor as deeply as possible before returning.

### Program — `A4_2.cpp`

```cpp
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

void dfs(int u, vector<int> adj[], bool visited[]) {
    visited[u] = true; cout << u << ' ';
    for (int v : adj[u]) if (!visited[v]) dfs(v, adj, visited);
}

int main() {
    const int n = 5;
    vector<int> adj[n];
    int edges[][2] = {{0,1}, {0,2}, {1,3}, {2,4}};
    for (auto &e : edges) {
        adj[e[0]].push_back(e[1]); adj[e[1]].push_back(e[0]);
    }

    bool visited[n] = {};
    queue<int> q;
    q.push(0); visited[0] = true;
    cout << "BFS: ";
    while (!q.empty()) {
        int u = q.front(); q.pop(); cout << u << ' ';
        for (int v : adj[u]) if (!visited[v]) visited[v] = true, q.push(v);
    }
    fill(visited, visited + n, false);
    cout << "\nDFS: "; dfs(0, adj, visited);
}
```

### Sample Output

```text
BFS: 0 1 2 3 4
DFS: 0 1 3 2 4
```

### Result
BFS and DFS were performed using an adjacency list, and their visiting orders were displayed.

---

## A4.3 — Cycle Detection in an Undirected Graph

### Aim
Detect a cycle in an undirected graph using DFS.

### Algorithm
Run DFS from each unvisited vertex. If an adjacent vertex is already visited and is not the current node’s parent, the graph contains a cycle.

### Program — `A4_3.cpp`

```cpp
#include <iostream>
#include <vector>
using namespace std;

bool cycleDFS(int u, int parent, vector<int> adj[], bool visited[]) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            if (cycleDFS(v, u, adj, visited)) return true;
        } else if (v != parent) return true;
    }
    return false;
}

int main() {
    const int n = 5;
    vector<int> adj[n];
    int edges[][2] = {{0,1}, {1,2}, {2,0}, {2,3}};
    for (auto &e : edges) {
        adj[e[0]].push_back(e[1]); adj[e[1]].push_back(e[0]);
    }
    bool visited[n] = {}, found = false;
    for (int i = 0; i < n; i++)
        if (!visited[i] && cycleDFS(i, -1, adj, visited)) found = true;
    cout << (found ? "Cycle detected" : "No cycle");
}
```

### Sample Output

```text
Cycle detected
```

### Result
The program detected a cycle in the undirected graph using DFS.

---

## A4.4 — Shortest Path in an Unweighted Graph

### Aim
Find the shortest path between two vertices in an unweighted graph using BFS.

### Algorithm
Run BFS from the source and record each discovered vertex’s parent. Reconstruct the path by following parent links backward from the destination, then reverse it.

### Program — `A4_4.cpp`

```cpp
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    const int n = 5, source = 0, destination = 4;
    vector<int> adj[n];
    int edges[][2] = {{0,1}, {0,2}, {1,3}, {2,3}, {3,4}};
    for (auto &e : edges) {
        adj[e[0]].push_back(e[1]); adj[e[1]].push_back(e[0]);
    }

    vector<int> parent(n, -1);
    queue<int> q;
    q.push(source); parent[source] = source;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) if (parent[v] == -1) {
            parent[v] = u; q.push(v);
        }
    }

    if (parent[destination] == -1) cout << "No path found";
    else {
        vector<int> path;
        for (int v = destination; v != source; v = parent[v]) path.push_back(v);
        path.push_back(source); reverse(path.begin(), path.end());
        cout << "Shortest path: ";
        for (int v : path) cout << v << ' ';
        cout << "\nDistance: " << path.size() - 1;
    }
}
```

### Sample Output

```text
Shortest path: 0 1 3 4
Distance: 3
```

### Result
The shortest path and its distance were found using BFS.

---

```

Replace `A4_1` with `A4_2`, `A4_3`, or `A4_4` for the other programs.
