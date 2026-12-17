// Recursion Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Factorial using recursion
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// Test Case 1 for Problem 1:
// Input: n = 5
// Output: 120

// Test Case 2 for Problem 1:
// Input: n = 0
// Output: 1

// Problem 2: Fibonacci series using recursion
int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Test Case 1 for Problem 2:
// Input: n = 6
// Output: 8 (0, 1, 1, 2, 3, 5, 8)

// Test Case 2 for Problem 2:
// Input: n = 10
// Output: 55

// Problem 3: Sum of digits using recursion
int sumOfDigits(int n) {
    if (n == 0) return 0;
    return n % 10 + sumOfDigits(n / 10);
}

// Test Case 1 for Problem 3:
// Input: n = 123
// Output: 6 (1 + 2 + 3)

// Test Case 2 for Problem 3:
// Input: n = 100
// Output: 1 (1 + 0 + 0)

// Problem 4: Power function using recursion
double power(double x, int n) {
    if (n == 0) return 1;
    if (n < 0) return 1 / power(x, -n);
    double temp = power(x, n / 2);
    if (n % 2 == 0) return temp * temp;
    else return x * temp * temp;
}

// Test Case 1 for Problem 4:
// Input: x = 2, n = 10
// Output: 1024

// Test Case 2 for Problem 4:
// Input: x = 2, n = -2
// Output: 0.25 (1/4)

// Problem 5: Count trailing zeros in factorial
int countTrailingZeros(int n) {
    int count = 0;
    for (int i = 5; n / i >= 1; i *= 5)
        count += n / i;
    return count;
}

// Test Case 1 for Problem 5:
// Input: n = 5
// Output: 1 (5! = 120)

// Test Case 2 for Problem 5:
// Input: n = 10
// Output: 2 (10! = 3628800)

// Problem 6: Tower of Hanoi
void towerOfHanoi(int n, char from_rod, char to_rod, char aux_rod) {
    if (n == 0) return;
    towerOfHanoi(n - 1, from_rod, aux_rod, to_rod);
    cout << "Move disk " << n << " from " << from_rod << " to " << to_rod << endl;
    towerOfHanoi(n - 1, aux_rod, to_rod, from_rod);
}

// Test Case 1 for Problem 6:
// Input: n = 2, from = 'A', to = 'C', aux = 'B'
// Output: Move disk 1 from A to B, Move disk 2 from A to C

// Problem 7: Decimal to binary conversion
string decimalToBinary(int n) {
    if (n == 0) return "0";
    if (n == 1) return "1";
    return decimalToBinary(n / 2) + to_string(n % 2);
}

// Test Case 1 for Problem 6:
// Input: n = 10
// Output: "1010"

// Test Case 2 for Problem 6:
// Input: n = 0
// Output: "0"

int main() {
    cout << "=== Recursion Solutions Test Suite ===" << endl;
    cout << "\n";
    
    // Problem 1 Test
    cout << "Problem 1: Factorial" << endl;
    int n1 = 5;
    cout << "Input: n = " << n1 << endl;
    cout << "Output: " << factorial(n1) << endl << endl;
    
    // Problem 2 Test
    cout << "Problem 2: Fibonacci" << endl;
    int n2 = 6;
    cout << "Input: n = " << n2 << endl;
    cout << "Output: " << fibonacci(n2) << endl << endl;
    
    // Problem 3 Test
    cout << "Problem 3: Sum of Digits" << endl;
    int n3 = 123;
    cout << "Input: n = " << n3 << endl;
    cout << "Output: " << sumOfDigits(n3) << endl << endl;
    
    // Problem 4 Test
    cout << "Problem 4: Power Function" << endl;
    double x4 = 2;
    int n4 = 10;
    cout << "Input: x = " << x4 << ", n = " << n4 << endl;
    cout << "Output: " << power(x4, n4) << endl << endl;
    
    // Problem 5 Test
    cout << "Problem 5: Trailing Zeros in Factorial" << endl;
    int n5 = 10;
    cout << "Input: n = " << n5 << endl;
    cout << "Output: " << countTrailingZeros(n5) << endl << endl;
    
    // Problem 6 Test
    cout << "Problem 6: Tower of Hanoi" << endl;
    int n6 = 2;
    cout << "Input: n = " << n6 << " disks" << endl;
    cout << "Output: Tower moves:" << endl;
    towerOfHanoi(n6, 'A', 'C', 'B');
    cout << endl << endl;
    
    // Problem 7 Test
    cout << "Problem 7: Decimal to Binary" << endl;
    int n7 = 10;
    cout << "Input: n = " << n7 << endl;
    cout << "Output: \"" << decimalToBinary(n7) << "\"" << endl << endl;
    
    cout << "=== Recursion Problems Tested ===" << endl;
    return 0;
}