
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, wt;
};

bool cmp(Edge a, Edge b) {
    return a.wt < b.wt;
}

int findParent(int node, vector<int>& parent) {
    if (parent[node] == node)
        return node;

    return parent[node] =
        findParent(parent[node], parent);
}

void unionSet(int u, int v, vector<int>& parent,
              vector<int>& rank) {

    u = findParent(u, parent);
    v = findParent(v, parent);

    if (rank[u] < rank[v])
        parent[u] = v;

    else if (rank[u] > rank[v])
        parent[v] = u;

    else {
        parent[v] = u;
        rank[u]++;
    }
}

int main() {
    int V, E;
    cin >> V >> E;

    vector<Edge> edges(E);

    for (int i = 0; i < E; i++) {
        cin >> edges[i].u
            >> edges[i].v
            >> edges[i].wt;
    }

    sort(edges.begin(), edges.end(), cmp);

    vector<int> parent(V);
    vector<int> rank(V, 0);

    for (int i = 0; i < V; i++)
        parent[i] = i;

    int totalWeight = 0;
    int count = 0;

    cout << "MST Edges:\n";

    for (auto e : edges) {
        int u = findParent(e.u, parent);
        int v = findParent(e.v, parent);

        if (u != v) {
            cout << e.u << " - " << e.v
                 << " : " << e.wt << endl;

            totalWeight += e.wt;
            unionSet(u, v, parent, rank);
            count++;

            if (count == V - 1)
                break;
        }
    }

    if (count != V - 1)
        cout << "Graph is disconnected. MST does not exist.\n";
    else
        cout << "Total MST Weight: " << totalWeight;

    return 0;
}
