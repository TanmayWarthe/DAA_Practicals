// ============================================================
//  PRACTICAL 2: Heap Sort - Family Tree by Age
//  Ages: 82, 90, 10, 12, 15, 77, 65, 23
//  Compile: g++ Practical2_Heap_Sort.cpp -o p2
// ============================================================

#include <iostream>
#include <vector>
using namespace std;

void printArray(vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << "\n";
}

// Heapify subtree rooted at index i (max-heap)
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;       // root
    int left  = 2 * i + 1;
    int right = 2 * i + 2;

    if (left  < n && arr[left]  > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest); // recursively heapify affected subtree
    }
}

void buildMaxHeap(vector<int>& arr) {
    int n = arr.size();
    // Start from last non-leaf node and heapify each node
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
}

void heapSort(vector<int>& arr) {
    int n = arr.size();
    buildMaxHeap(arr);

    cout << "Max-Heap built (Grandfather at root):\n";
    cout << "  Heap array: "; printArray(arr);
    cout << "  Root (Grandfather, oldest) = " << arr[0] << "\n";
    cout << "  Level 1: " << arr[1] << ", " << arr[2] << "\n";
    cout << "  Level 2: " << arr[3] << ", " << arr[4] << ", " << arr[5] << ", " << arr[6] << "\n";
    cout << "  Level 3: " << arr[7] << "\n\n";

    // Extract elements from heap one by one
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]); // move current max to end
        heapify(arr, i, 0);   // heapify reduced heap
    }
}

int main() {
    cout << "======================================================\n";
    cout << "  PRACTICAL 2: Heap Sort (Family Tree by Age)\n";
    cout << "======================================================\n";

    vector<int> ages = {82, 90, 10, 12, 15, 77, 65, 23};

    cout << "\nFamily ages (random seating order):\n";
    printArray(ages);

    cout << "\n--- Building Max-Heap (Higher age = Grandfather at root) ---\n";
    heapSort(ages);

    cout << "--- Sorted in Ascending Order (Grandson to Grandfather) ---\n";
    printArray(ages);

    cout << "\n--- Family Tree Interpretation ---\n";
    cout << "Oldest (Grandfather/Root) = 90\n";
    cout << "Youngest (Grandson/Leaf)  = 10\n";

    cout << "\n--- Time Complexity ---\n";
    cout << "Build Heap : O(n)\n";
    cout << "Heap Sort  : O(n log n)  [for all cases: best, average, worst]\n";
    cout << "Space      : O(1)  [in-place sorting]\n";

    return 0;
}
