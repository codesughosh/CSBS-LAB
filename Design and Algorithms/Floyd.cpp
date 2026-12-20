#include <iostream>
using namespace std;

const int INF = 999;

int main() {

    int n;
    cout << "Enter number of vertices: ";
    cin >> n;

    if (n < 1 || n > 20)
        return 0;

    int a[20][20];

    cout << "Enter adjacency matrix (use 999 for infinity):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                if (a[i][k] != INF && a[k][j] != INF) {
                    if (a[i][j] > a[i][k] + a[k][j])
                        a[i][j] = a[i][k] + a[k][j];
                }
            }
        }
    }

    cout << "\nShortest distance matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == INF)
                cout << "INF\t";
            else
                cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
