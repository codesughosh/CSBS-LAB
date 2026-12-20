#include <iostream>
using namespace std;

int main() {

    int n, a[20][20];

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

    for (int k = 0; k < n; k++) {

        for (int i = 0; i < n; i++) {

            for (int j = 0; j < n; j++) {

                a[i][j] = a[i][j] ||
                          (a[i][k] && a[k][j]);
            }
        }
    }

    cout << "\nTransitive Closure Matrix:\n";

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}
