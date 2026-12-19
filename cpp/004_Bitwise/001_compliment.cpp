#include <iostream>
using namespace std;

int main() {
    int num = 5; // Example number
    int complement = ~num; // Bitwise NOT operation to get the complement

    cout << "Number: " << num << endl;
    cout << "Complement: " << complement << endl;

    int two_complement = complement + 1; // Two's complement is the complement plus one
    cout << "Two's Complement: " << two_complement << endl;

    return 0;
}