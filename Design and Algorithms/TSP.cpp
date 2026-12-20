#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 999999;

int n, cost[20][20];
int minCost = INF;
vector<int> bestPath;

void TSP(int curr, int count, int total,
         vector<bool>& visited, vector<int>& path) {

    if (count == n) {
        if (cost[curr][0] != INF &&
            total + cost[curr][0] < minCost) {

            minCost = total + cost[curr][0];
            bestPath = path;
            bestPath.push_back(0);
        }
        return;
    }

    for (int i = 0; i < n; i++) {

        if (!visited[i] && cost[curr][i] != INF) {

            visited[i] = true;
            path.push_back(i);

            TSP(i, count + 1,
                total + cost[curr][i], visited, path);

            visited[i] = false;
            path.pop_back();
        }
    }
}

int nearestNeighbour() {

    vector<bool> visited(n, false);

    int curr = 0, total = 0;
    visited[0] = true;

    for (int count = 1; count < n; count++) {

        int next = -1, minEdge = INF;

        for (int i = 0; i < n; i++) {

            if (!visited[i] && cost[curr][i] < minEdge) {
                minEdge = cost[curr][i];
                next = i;
            }
        }

        if (next == -1)
            return INF;

        total += minEdge;
        curr = next;
        visited[curr] = true;
    }

    if (cost[curr][0] == INF)
        return INF;

    return total + cost[curr][0];
}

int main() {

    cout << "Enter number of cities: ";
    cin >> n;

    if (n < 2 || n > 12) {
        cout << "Enter cities between 2 and 12";
        return 0;
    }

    cout << "Enter cost matrix (999999 for no path):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j];

            if (i != j && cost[i][j] == 999999)
                cost[i][j] = INF;
        }
    }

    vector<bool> visited(n, false);
    vector<int> path;

    visited[0] = true;
    path.push_back(0);

    TSP(0, 1, 0, visited, path);

    cout << "\nExact Solution:\n";

    if (minCost == INF) {
        cout << "No complete tour exists\n";
        return 0;
    }

    cout << "Minimum Cost = " << minCost << endl;
    cout << "Path: ";

    for (int x : bestPath)
        cout << x << " ";

    int approx = nearestNeighbour();

    cout << "\n\nApproximation Solution:\n";

    if (approx == INF) {
        cout << "No tour found using Nearest Neighbour\n";
    }
    else {
        cout << "Approximate Cost = " << approx << endl;

        double error = (double)(approx - minCost)
                       / minCost * 100;

        cout << "Approximation Error = "
             << error << "%" << endl;
    }

    return 0;
}
