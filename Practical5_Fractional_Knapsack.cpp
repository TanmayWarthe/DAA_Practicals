#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int weight, value;
};

bool cmp(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

int main() {
    cout << "PRACTICAL 5: Greedy - Fractional Knapsack\n";

    vector<Item> items = {{10, 60}, {20, 100}, {30, 120}};
    int W = 50;

    sort(items.begin(), items.end(), cmp);

    double totalValue = 0.0;

    for (int i = 0; i < items.size(); i++) {
        if (W >= items[i].weight) {
            totalValue += items[i].value;
            W -= items[i].weight;
        } else {
            totalValue += items[i].value * ((double)W / items[i].weight);
            break;
        }
    }

    cout << "Maximum value = " << totalValue;

    return 0;
}
