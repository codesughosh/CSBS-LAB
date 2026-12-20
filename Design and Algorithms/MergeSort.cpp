#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, int low, int mid, int high) {

    vector<int> b;

    int i = low;
    int j = mid + 1;

    while (i <= mid && j <= high) {

        if (a[i] <= a[j])
            b.push_back(a[i++]);
        else
            b.push_back(a[j++]);
    }

    while (i <= mid)
        b.push_back(a[i++]);

    while (j <= high)
        b.push_back(a[j++]);

    for (int k = low; k <= high; k++)
        a[k] = b[k - low];
}

void mergeSort(vector<int>& a, int low, int high) {

    if (low < high) {

        int mid = low + (high - low) / 2;

        mergeSort(a, low, mid);

        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main() {

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 0)
        return 0;

    vector<int> a(n);

    cout << "Enter elements:\n";

    for (int i = 0; i < n; i++)
        cin >> a[i];

    mergeSort(a, 0, n - 1);

    cout << "Sorted array:\n";

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << endl;

    return 0;
}
