#include <iostream>
#include <vector>
#include <future>
using namespace std;

vector<int> merge(vector<int> left, vector<int> right) {

    vector<int> result;

    int i = 0, j = 0;

    while (i < left.size() && j < right.size()) {

        if (left[i] <= right[j])
            result.push_back(left[i++]);
        else
            result.push_back(right[j++]);
    }

    while (i < left.size())
        result.push_back(left[i++]);

    while (j < right.size())
        result.push_back(right[j++]);

    return result;
}

vector<int> mergeSort(vector<int> a) {

    if (a.size() <= 1)
        return a;

    int mid = a.size() / 2;

    vector<int> left(a.begin(), a.begin() + mid);
    vector<int> right(a.begin() + mid, a.end());

    vector<int> sortedLeft, sortedRight;

    if (a.size() >= 1000) {

        future<vector<int>> f =
            async(launch::async, mergeSort, left);

        sortedRight = mergeSort(right);

        sortedLeft = f.get();
    }
    else {

        sortedLeft = mergeSort(left);
        sortedRight = mergeSort(right);
    }

    return merge(sortedLeft, sortedRight);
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

    vector<int> result = mergeSort(a);

    cout << "Sorted array:\n";

    for (int x : result)
        cout << x << " ";

    cout << endl;

    return 0;
}
