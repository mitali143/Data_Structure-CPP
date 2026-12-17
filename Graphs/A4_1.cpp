#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int n = 5;
    int matrix[5][5] = {};
    vector<int> list[5];
    int edges[][2] = {{0,1}, {0,2}, {1,3}, {2,3}, {3,4}};

    for (auto &e : edges) {
        int u = e[0], v = e[1];
        matrix[u][v] = matrix[v][u] = 1;
        list[u].push_back(v);
        list[v].push_back(u);
    }

    cout << "Adjacency Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << matrix[i][j] << " ";
        cout << '\n';
    }

    cout << "\nAdjacency List:\n";
    for (int i = 0; i < n; i++) {
        cout << i << ": ";
        for (int v : list[i]) cout << v << " ";
        cout << '\n';
    }
}