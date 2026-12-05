
#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<int> adj[],
         vector<bool>& visited) {

    visited[node] = true;
    cout << node << " ";

    for (int nei : adj[node]) {
        if (!visited[nei]) {
            DFS(nei, adj, visited);
        }
    }
}

int main() {
    int V, E;
    cin >> V >> E;

    vector<int> adj[V];

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    vector<bool> visited(V, false);

    cout << "DFS Traversal: ";
    DFS(start, adj, visited);

    return 0;
}
