#include <iostream>
#include <vector>
using namespace std;

void printArray(vector<int> a) {
    for (int x : a) cout << x << " ";
    cout << endl;
}

void merge(vector<int>& a, int l, int m, int r) {
    vector<int> temp;
    int i = l, j = m + 1;

    while (i <= m && j <= r) {
        if (a[i] < a[j]) temp.push_back(a[i++]);
        else temp.push_back(a[j++]);
    }

    while (i <= m) temp.push_back(a[i++]);
    while (j <= r) temp.push_back(a[j++]);

    for (int k = 0; k < temp.size(); k++)
        a[l + k] = temp[k];
}

void mergeSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

int partition(vector<int>& a, int l, int r) {
    int pivot = a[r];
    int i = l - 1;

    for (int j = l; j < r; j++) {
        if (a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[r]);
    return i + 1;
}

void quickSort(vector<int>& a, int l, int r) {
    if (l < r) {
        int p = partition(a, l, r);
        quickSort(a, l, p - 1);
        quickSort(a, p + 1, r);
    }
}

int main() {
    cout << "PRACTICAL 4: Merge Sort & Quick Sort\n";

    vector<int> rolls = {15, 3, 9, 1, 17, 6, 12, 20, 4, 8,
                         11, 19, 2, 16, 7, 13, 18, 5, 10, 14};

    cout << "\nOriginal:\n";
    printArray(rolls);

    vector<int> a = rolls;
    mergeSort(a, 0, a.size() - 1);
    cout << "\nMerge Sort:\n";
    printArray(a);

    vector<int> b = rolls;
    quickSort(b, 0, b.size() - 1);
    cout << "\nQuick Sort:\n";
    printArray(b);

    return 0;
}
