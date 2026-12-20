#include <iostream>
#include <vector>
using namespace std;

int n, d, countSub = 0;

int a[20], x[20];

void sumOfSubsets(int i, int sum) {

    if (sum == d) {

        countSub++;

        cout << "\nSubset " << countSub << ": { ";

        for (int j = 0; j < i; j++) {
            if (x[j] == 1)
                cout << a[j] << " ";
        }

        cout << "}";

        return;
    }

    if (i == n || sum > d)
        return;

    x[i] = 1;

    sumOfSubsets(i + 1, sum + a[i]);

    x[i] = 0;

    sumOfSubsets(i + 1, sum);
}

int main() {

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 0 || n > 20)
        return 0;

    cout << "Enter positive elements:\n";

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        if (a[i] <= 0) {
            cout << "Elements must be positive\n";
            return 0;
        }
    }

    cout << "Enter required sum: ";
    cin >> d;

    if (d < 0) {
        cout << "Invalid target sum\n";
        return 0;
    }

    sumOfSubsets(0, 0);

    if (countSub == 0)
        cout << "\nNo subset found";

    cout << endl;

    return 0;
}
