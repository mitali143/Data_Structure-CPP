#include <iostream>
#include <vector>
using namespace std;

bool hasCycle(int u, int parent, vector<int> graph[], bool visited[]) {
    visited[u] = true;

    for (int v : graph[u]) {
        if (!visited[v]) {
            if (hasCycle(v, u, graph, visited)) return true;
        } else if (v != parent) {
            return true;
        }
    }
    return false;
}

int main() {
    const int n = 5;
    vector<int> graph[n];
    int edges[][2] = {{0,1}, {1,2}, {2,0}, {2,3}};

    for (auto &e : edges) {
        graph[e[0]].push_back(e[1]);
        graph[e[1]].push_back(e[0]);
    }

    bool visited[n] = {};
    bool cycle = false;

    for (int i = 0; i < n; i++)
        if (!visited[i] && hasCycle(i, -1, graph, visited))
            cycle = true;

    cout << (cycle ? "Cycle detected" : "No cycle");
}