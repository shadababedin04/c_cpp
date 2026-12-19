#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    // Swapping using bitwise XOR
    a = a ^ b; // Step 1: a now becomes 15 (5 ^ 10)
    b = a ^ b; // Step 2: b becomes 5 (15 ^ 10)
    a = a ^ b; // Step 3: a becomes 10 (15 ^ 5)

    cout << "After swapping: a = " << a << ", b = " << b << endl;

    return 0;
}