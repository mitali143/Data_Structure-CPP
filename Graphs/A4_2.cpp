#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void dfs(int u, vector<int> graph[], bool visited[]) {
    visited[u] = true;
    cout << u << " ";
    for (int v : graph[u])
        if (!visited[v]) dfs(v, graph, visited);
}

int main() {
    const int n = 5;
    vector<int> graph[n];
    int edges[][2] = {{0,1}, {0,2}, {1,3}, {2,4}};

    for (auto &e : edges) {
        graph[e[0]].push_back(e[1]);
        graph[e[1]].push_back(e[0]);
    }

    bool visited[n] = {};
    queue<int> q;
    q.push(0);
    visited[0] = true;

    cout << "BFS: ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";
        for (int v : graph[u])
            if (!visited[v]) visited[v] = true, q.push(v);
    }

    cout << "\nDFS: ";
    fill(visited, visited + n, false);
    dfs(0, graph, visited);
}