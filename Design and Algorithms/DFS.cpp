#include <iostream>
using namespace std;

int a[20][20], visited[20], n;

void DFS(int v) {

    visited[v] = 1;

    for (int i = 0; i < n; i++) {

        if (a[v][i] != 0 && !visited[i]) {
            DFS(i);
        }
    }
}

int main() {

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n < 1 || n > 20)
        return 0;

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    int flag = 1;

    for (int i = 0; i < n; i++) {

        if (visited[i] == 0) {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        cout << "Graph is Connected" << endl;
    else
        cout << "Graph is Not Connected" << endl;

    return 0;
}
