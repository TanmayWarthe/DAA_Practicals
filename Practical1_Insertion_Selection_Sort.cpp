// ============================================================
//  PRACTICAL 1: Insertion Sort & Selection Sort
//  Arrays: U=[1,2,3,4,5,6], V=[6,5,4,3,2,1],
//          W=[1,3,4,5,2,6], X=[1,1,1,1,1,1]
//  Compile: g++ Practical1_Insertion_Selection_Sort.cpp -o p1
// ============================================================

#include <iostream>
#include <vector>
using namespace std;

void printArray(vector<int> arr) {
    for (int x : arr) cout << x << " ";
    cout << "\n";
}

int insertionSort(vector<int> arr, string name) {
    int n = arr.size();
    int comparisons = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            comparisons++;
            arr[j + 1] = arr[j];
            j--;
        }
        if (j >= 0) comparisons++; // failed comparison
        arr[j + 1] = key;
    }
    cout << "Insertion Sort [" << name << "] -> Comparisons: " << comparisons << "  Sorted: ";
    printArray(arr);
    return comparisons;
}

int selectionSort(vector<int> arr, string name) {
    int n = arr.size();
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIdx]) minIdx = j;
        }
        swap(arr[i], arr[minIdx]);
    }
    cout << "Selection Sort [" << name << "] -> Comparisons: " << comparisons << "  Sorted: ";
    printArray(arr);
    return comparisons;
}

int main() {
    cout << "======================================================\n";
    cout << "  PRACTICAL 1: Insertion Sort & Selection Sort\n";
    cout << "======================================================\n";

    vector<int> U = {1, 2, 3, 4, 5, 6};
    vector<int> V = {6, 5, 4, 3, 2, 1};
    vector<int> W = {1, 3, 4, 5, 2, 6};
    vector<int> X = {1, 1, 1, 1, 1, 1};

    cout << "\n--- Problem 1.1 ---\n";
    cout << "U = "; printArray(U);
    cout << "V = "; printArray(V);
    cout << "W = "; printArray(W);
    cout << "\n";

    int insU = insertionSort(U, "U");
    int insV = insertionSort(V, "V");
    int insW = insertionSort(W, "W");
    cout << "\n";
    int selU = selectionSort(U, "U");
    int selV = selectionSort(V, "V");
    int selW = selectionSort(W, "W");

    cout << "\n--- Justification ---\n";
    cout << "Insertion Sort: U had " << insU << " comparisons, V had " << insV << " comparisons.\n";
    cout << "=> Insertion Sort is FASTER on U (already sorted) -> O(n) best case.\n";
    cout << "=> Insertion Sort is SLOWEST on V (reverse sorted) -> O(n^2) worst case.\n";
    cout << "\nSelection Sort: U had " << selU << " comparisons, V had " << selV << " comparisons.\n";
    cout << "=> Selection Sort takes SAME time on U and V -> always O(n^2).\n";
    cout << "\nOn W: Insertion Sort (" << insW << ") vs Selection Sort (" << selW << ")\n";
    cout << "=> For nearly sorted arrays, Insertion Sort is generally faster.\n";

    cout << "\n--- Problem 1.2: Array X (all equal) ---\n";
    cout << "X = "; printArray(X);
    insertionSort(X, "X");
    selectionSort(X, "X");
    cout << "=> X is already 'sorted'. Insertion Sort ~ O(n), Selection Sort O(n^2).\n";
    cout << "=> X behaves like U (best case for Insertion, same for Selection).\n";

    cout << "\n--- Time Complexity ---\n";
    cout << "Insertion Sort: Best O(n), Average O(n^2), Worst O(n^2)\n";
    cout << "Selection Sort: Best O(n^2), Average O(n^2), Worst O(n^2)\n";

    return 0;
}
