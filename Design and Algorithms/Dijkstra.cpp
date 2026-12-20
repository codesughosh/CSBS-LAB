#include <iostream>
using namespace std;

const int INF = 999;

int main() {

    int n, src;
    int a[20][20], dist[20];
    bool visited[20] = {false};

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n < 1 || n > 20)
        return 0;

    cout << "Enter adjacency matrix (use 999 for infinity):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    cout << "Enter source vertex: ";
    cin >> src;

    if (src < 0 || src >= n)
        return 0;

    for (int i = 0; i < n; i++)
        dist[i] = a[src][i];

    dist[src] = 0;

    for (int count = 0; count < n; count++) {

        int minDist = INF, u = -1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < minDist) {
                minDist = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = true;

        for (int v = 0; v < n; v++) {

            if (a[u][v] < INF && a[u][v] >= 0 &&
                !visited[v] &&
                dist[u] + a[u][v] < dist[v]) {

                dist[v] = dist[u] + a[u][v];
            }
        }
    }

    cout << "\nShortest distances from source vertex "
         << src << ":\n";

    for (int i = 0; i < n; i++) {
        if (dist[i] == INF)
            cout << src << " to " << i << " = INF\n";
        else
            cout << src << " to " << i << " = "
                 << dist[i] << endl;
    }

    return 0;
}
