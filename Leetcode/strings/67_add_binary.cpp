// eg : a = "011" , b = "001" means a = 11, b = 1. result = 110

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string addBinary(string a, string b)
    {
        string sb = "";
        int i = a.size() - 1; // Start from last digit of a
        int j = b.size() - 1; // Start from last digit of b

        int carry = 0;

        // Process digits until both strings and carry are exhausted
        // means do addition until elements exist in a,b or as carry
        while (i >= 0 || j >= 0 || carry == 1)
        {
            int sum = carry;

            if (i >= 0)
            {
                sum += a[i] - '0'; // Convert char to integer
                i--;
            }

            if (j >= 0)
            {
                sum += b[j] - '0'; // Convert char to integer
                j--;
            }

            sb += to_string(sum % 2); // Append binary digit
            carry = sum / 2;          // Calculate carry
        }

        reverse(sb.begin(), sb.end()); // Reverse to get correct order
        return sb;
    }
};