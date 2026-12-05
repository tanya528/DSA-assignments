
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void Prim(int V, vector<pair<int, int>> adj[]) {
    vector<bool> visited(V, false);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    pq.push({0, 0});

    int totalWeight = 0;
    int count = 0;

    cout << "MST Edges:\n";

    while (!pq.empty()) {
        int wt = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if (visited[node])
            continue;

        visited[node] = true;
        totalWeight += wt;
        count++;

        if (node != 0)
            cout << "Vertex: " << node
                 << " Weight: " << wt << endl;

        for (auto it : adj[node]) {
            int nei = it.first;
            int edgeWt = it.second;

            if (!visited[nei]) {
                pq.push({edgeWt, nei});
            }
        }
    }

    if (count != V) {
        cout << "Graph is disconnected. MST does not exist.\n";
        return;
    }

    cout << "Total MST Weight: " << totalWeight;
}

int main() {
    int V, E;
    cin >> V >> E;

    vector<pair<int, int>> adj[V];

    for (int i = 0; i < E; i++) {
        int u, v, wt;
        cin >> u >> v >> wt;

        adj[u].push_back({v, wt});
        adj[v].push_back({u, wt});
    }

    Prim(V, adj);

    return 0;
}
