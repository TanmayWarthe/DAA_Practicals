#include <iostream>
using namespace std;

// Recursive function
long long factorial(int n) {
    // Base case
    if (n == 0 || n == 1)
        return 1;

    // Recursive case
    return n * factorial(n - 1);
}

int main() {
    int n = 5;

    cout << "Factorial of " << n << " = " << factorial(n);

    return 0;
}
