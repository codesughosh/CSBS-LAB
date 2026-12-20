#include <iostream>
#include <queue>
using namespace std;

int main() {

    int n, a[20][20], indegree[20] = {0};

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n < 1 || n > 20)
        return 0;

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];

            if (a[i][j] != 0)
                indegree[j]++;
        }
    }

    queue<int> q;

    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    int count = 0;

    cout << "Topological Order: ";

    while (!q.empty()) {

        int v = q.front();
        q.pop();

        cout << v << " ";
        count++;

        for (int i = 0; i < n; i++) {

            if (a[v][i] != 0) {

                indegree[i]--;

                if (indegree[i] == 0)
                    q.push(i);
            }
        }
    }

    if (count != n)
        cout << "\nGraph contains a cycle. Topological sorting not possible.";

    cout << endl;

    return 0;
}
