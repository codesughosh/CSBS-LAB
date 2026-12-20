#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

int parent[20];

int findSet(int x) {
    if (parent[x] != x)
        parent[x] = findSet(parent[x]);

    return parent[x];
}

int main() {

    int n, e, cost = 0;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    if (n < 1 || n > 20 || e < 0 || e > 50)
        return 0;

    Edge edge[50];

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < e; i++) {
        cin >> edge[i].u >> edge[i].v >> edge[i].w;
    }

    for (int i = 0; i < n; i++)
        parent[i] = i;

    sort(edge, edge + e, [](Edge a, Edge b) {
        return a.w < b.w;
    });

    int count = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int i = 0; i < e; i++) {

        int u = findSet(edge[i].u);
        int v = findSet(edge[i].v);

        if (u != v) {

            cout << edge[i].u << " - "
                 << edge[i].v << " : "
                 << edge[i].w << endl;

            cost += edge[i].w;

            parent[u] = v;
            count++;

            if (count == n - 1)
                break;
        }
    }

    if (count != n - 1) {
        cout << "Graph is not connected. MST does not exist.\n";
    }
    else {
        cout << "\nMinimum Cost = " << cost << endl;
    }

    return 0;
}
