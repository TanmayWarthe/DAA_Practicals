#include <iostream>
using namespace std;

int main() {
    int n = 4;

    int cost[4][4] = {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };

    bool visited[4] = {false};

    int current = 0;
    visited[current] = true;

    int totalCost = 0;

    cout << "Path: " << current;

    for (int i = 0; i < n - 1; i++) {
        int next = -1;
        int minDist = 1e9;

        for (int j = 0; j < n; j++) {
            if (!visited[j] && cost[current][j] < minDist) {
                minDist = cost[current][j];
                next = j;
            }
        }

        visited[next] = true;
        cout << " -> " << next;
        totalCost += minDist;
        current = next;
    }

    totalCost += cost[current][0];
    cout << " -> 0";

    cout << "\nTotal Cost = " << totalCost;

    return 0;
}
