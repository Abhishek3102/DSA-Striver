Here is the complete manual of advanced bit manipulation tricks in C++. These techniques allow you to bypass standard arithmetic pipelines and tap directly into single-cycle CPU instructions, optimizing both execution speed and space.

1. Basic Element Checks & State Evaluation

• Check if Even or Odd: Evaluates the Least Significant Bit (LSB). If it's 1, the number is odd.cpp
bool isOdd = (x & 1);
bool isEven = !(x & 1);
Use code with caution.
• Check if Power of 2: A power of two has exactly one bit set to 1 (e.g., \(8 = 1000_2\)). Subtracting 1 flips all bits up to that position (\(7 = 0111_2\)). A bitwise & between them will equal 0.
Note: You must explicitly check that \(x > 0\).cpp
bool isPowerOfTwo = (x > 0) && ((x & (x - 1)) == 0);
Use code with caution.
• Check if Sign is Opposite: Evaluates the Sign Bit (Most Significant Bit). If they differ, the XOR result will be negative.cpp
bool oppositeSigns = ((x ^ y) < 0);
Use code with caution.

2. Fast Arithmetic (Powers of 2)

• Multiply by \(2^{n}\): Shifts all bits to the left.cpp
long long multiplyByTwoPowerN = x << n; // x \* (1 << n)
Use code with caution.
• Divide by \(2^{n}\): Shifts all bits to the right.cpp
long long divideByTwoPowerN = x >> n; // x / (1 << n)
Use code with caution.
• Modulo \(2^{n}\) (\(x \pmod{2^n}\)): Instead of an expensive hardware division loop, mask out everything except the lower \(n\) bits using \((2^n - 1)\).cpp
long long remainder = x & ((1LL << n) - 1);
// Example for x % 8: x & 7
Use code with caution.

3. Bit Masking & Tweaking (The 0-Indexed Bit $i$)

• Set Bit \(i\) to 1: Uses a bitwise OR (|).cpp
x |= (1ULL << i);
Use code with caution.
• Clear Bit \(i\) to 0: Inverts the mask and applies a bitwise AND (&).cpp
x &= ~(1ULL << i);
Use code with caution.
• Toggle Bit \(i\): Flips the bit state using a bitwise XOR (^).cpp
x ^= (1ULL << i);
Use code with caution.
• Check if Bit \(i\) is Set: Isolates the bit to verify its state.cpp
bool isBitSet = (x & (1ULL << i)) != 0;
Use code with caution.

4. Advanced Bitwise Operations

• Clear the Lowest Set Bit: Useful for processing elements or reducing lookups in loops.cpp
x = x & (x - 1); // Turns the rightmost '1' into '0'
Use code with caution.
• Isolate the Lowest Set Bit: Drops everything else to 0 and extracts the exact bit value.cpp
long long lowestBitOnly = x & (-x); // Due to two's complement mechanics
Use code with caution.
• Multiply/Divide by 2 with Addition Fix (Avoids Overflow):cpp
int averageWithoutOverflow = (a + b) >> 1; // DANGER: can overflow if (a+b) > INT_MAX
int safeAverage = (a & b) + ((a ^ b) >> 1); // SAFE: No integer overflow possible
Use code with caution.

5. Standard Library Built-ins (<bit> Header)

Starting in C++20, you do not need to write raw assembly macros for hardware-accelerated bit operations. The <bit> header provides compiler-optimized, cross-platform functions that map straight to specialized CPU instructions (like POPCNT or TZCNT):
cpp
#include <bit>

// 1. Count total number of set bits (1s)
int activeBits = std::popcount(x);

// 2. Count leading zeros (from the left side)
int leadingZeros = std::countl_zero(x);

// 3. Count trailing zeros (from the right side)
int trailingZeros = std::countr_zero(x);

// 4. Find the smallest power of 2 greater than or equal to x
uint32_t nextPower = std::bit_ceil(x);

// 5. Find the largest power of 2 less than or equal to x
uint32_t prevPower = std::bit_floor(x);
Use code with caution.
Would you like to explore how to apply these tricks to solve classic algorithmic problems (like the Subset Generation / Power Set problem or implementing a space-saving Fenwick Tree / Binary Indexed Tree)?
