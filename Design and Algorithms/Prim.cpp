#include <iostream>
using namespace std;

const int INF = 999;

int main() {

    int n, cost = 0;
    int a[20][20];
    bool visited[20] = {false};

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n < 1 || n > 20)
        return 0;

    cout << "Enter adjacency matrix (use 999 for no edge):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    visited[0] = true;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int count = 0; count < n - 1; count++) {

        int minEdge = INF, u = -1, v = -1;

        for (int i = 0; i < n; i++) {

            if (visited[i]) {

                for (int j = 0; j < n; j++) {

                    if (!visited[j] && a[i][j] < minEdge) {
                        minEdge = a[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u == -1) {
            cout << "Graph is not connected\n";
            return 0;
        }

        cout << u << " - " << v
             << " : " << minEdge << endl;

        cost += minEdge;

        visited[v] = true;
    }

    cout << "\nMinimum Cost = " << cost << endl;

    return 0;
}
