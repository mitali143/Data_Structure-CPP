#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    const int n = 5;
    vector<int> graph[n];
    int edges[][2] = {{0,1}, {0,2}, {1,3}, {2,3}, {3,4}};

    for (auto &e : edges) {
        graph[e[0]].push_back(e[1]);
        graph[e[1]].push_back(e[0]);
    }

    int source = 0, destination = 4;
    vector<int> parent(n, -1);
    queue<int> q;
    q.push(source);
    parent[source] = source;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : graph[u]) {
            if (parent[v] == -1) {
                parent[v] = u;
                q.push(v);
            }
        }
    }

    if (parent[destination] == -1) {
        cout << "No path found";
    } else {
        vector<int> path;
        for (int v = destination; v != source; v = parent[v])
            path.push_back(v);
        path.push_back(source);
        reverse(path.begin(), path.end());

        cout << "Shortest path: ";
        for (int v : path) cout << v << " ";
        cout << "\nDistance: " << path.size() - 1;
    }
}