
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

void Dijkstra(int src, int V,
              vector<pair<int, int>> adj[]) {

    vector<int> dist(V, INT_MAX);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if (d > dist[node])
            continue;

        for (auto it : adj[node]) {
            int nei = it.first;
            int wt = it.second;

            if (dist[node] + wt < dist[nei]) {
                dist[nei] = dist[node] + wt;
                pq.push({dist[nei], nei});
            }
        }
    }

    cout << "Shortest Distances:\n";

    for (int i = 0; i < V; i++) {
        cout << src << " -> " << i << " = ";

        if (dist[i] == INT_MAX)
            cout << "INF";
        else
            cout << dist[i];

        cout << endl;
    }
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

    int src;
    cout << "Enter source vertex: ";
    cin >> src;

    Dijkstra(src, V, adj);

    return 0;
}
