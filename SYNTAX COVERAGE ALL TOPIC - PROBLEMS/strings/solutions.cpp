// String Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Reverse a string
void reverseString(string& str) {
    int n = str.size();
    int left = 0, right = n - 1;
    while (left < right) {
        swap(str[left], str[right]);
        left++;
        right--;
    }
}

// Test Case 1 for Problem 1:
// Input: str = "hello"
// Output: "olleh"

// Problem 2: Check palindrome
bool isPalindrome(string& str) {
    int n = str.size();
    int left = 0, right = n - 1;
    while (left < right) {
        if (str[left] != str[right]) return false;
        left++;
        right--;
    }
    return true;
}

// Test Case 1 for Problem 2:
// Input: str = "madam"
// Output: true

// Test Case 2 for Problem 2:
// Input: str = "hello"
// Output: false

// Problem 3: Count character frequencies
void countFrequency(string& str) {
    int n = str.size();
    int freq[256] = {0};
    for (int i = 0; i < n; i++) {
        freq[(int)str[i]]++;
    }
    cout << "Character frequencies:" << endl;
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            cout << (char)i << ": " << freq[i] << endl;
        }
    }
}

// Test Case 1 for Problem 3:
// Input: str = "aabc"
// Output: a:2, b:1, c:1

// Problem 4: Check anagrams
bool areAnagrams(string& str1, string& str2) {
    if (str1.size() != str2.size()) return false;
    int freq[256] = {0};
    for (int i = 0; i < str1.size(); i++) {
        freq[(int)str1[i]]++;
        freq[(int)str2[i]]--;
    }
    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) return false;
    }
    return true;
}

// Test Case 1 for Problem 4:
// Input: str1 = "listen", str2 = "silent"
// Output: true

// Problem 5: First non-repeating character
int firstNonRepeating(string& str) {
    int n = str.size();
    int freq[256] = {0};
    for (int i = 0; i < n; i++) {
        freq[(int)str[i]]++;
    }
    for (int i = 0; i < n; i++) {
        if (freq[(int)str[i]] == 1) return i;
    }
    return -1;
}

// Test Case 1 for Problem 5:
// Input: str = "leetcode"
// Output: 0 ( 'l' is first non-repeating)

// Problem 6: Remove duplicate characters
string removeDuplicates(string& str) {
    int n = str.size();
    bool visited[256] = {false};
    string result;
    for (int i = 0; i < n; i++) {
        if (!visited[(int)str[i]]) {
            visited[(int)str[i]] = true;
            result += str[i];
        }
    }
    return result;
}

// Test Case 1 for Problem 6:
// Input: str = "geeksforgeeks"
// Output: "geksford"

// Problem 7: Reverse words in a string
string reverseWords(string& str) {
    // Reverse the entire string
    reverseString(str);
    // Reverse each word
    int n = str.size();
    int start = 0;
    for (int i = 0; i <= n; i++) {
        if (i == n || str[i] == ' ') {
            reverse(str.begin() + start, str.begin() + i);
            start = i + 1;
        }
    }
    return str;
}

// Test Case 1 for Problem 7:
// Input: str = "the sky is blue"
// Output: "blue is sky the"

// Problem 8: Longest common prefix
string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";
    string prefix = strs[0];
    for (int i = 1; i < strs.size(); i++) {
        while (strs[i].find(prefix) != 0) {
            prefix = prefix.substr(0, prefix.size() - 1);
            if (prefix.empty()) return "";
        }
    }
    return prefix;
}

// Test Case 1 for Problem 8:
// Input: strs = ["flower","flow","flight"]
// Output: "fl"

// Problem 9: Remove duplicate characters (keep first occurrence)
string removeDuplicatesKeepFirst(string& str) {
    int n = str.size();
    bool visited[256] = {false};
    string result;
    for (int i = 0; i < n; i++) {
        if (!visited[(int)str[i]]) {
            visited[(int)str[i]] = true;
            result += str[i];
        }
    }
    return result;
}

// Test Case 1 for Problem 9:
// Input: str = "abac"
// Output: "abc"

// Problem 10: Check if rotation of one string is other
bool areRotations(string& str1, string& str2) {
    if (str1.size() != str2.size()) return false;
    string temp = str1 + str1;
    return (temp.find(str2) != string::npos);
}

// Test Case 1 for Problem 10:
// Input: str1 = "abcd", str2 = "cdab"
// Output: true

int main() {
    cout << "=== String Solutions Test Suite ===" << endl;
    cout << "\n";
    
    // Problem 1 Test
    cout << "Problem 1: Reverse a string" << endl;
    string str1 = "hello";
    reverseString(str1);
    cout << "Input: \"hello\"" << endl;
    cout << "Output: \"" << str1 << "\"" << endl << endl;
    
    // Problem 2 Test
    cout << "Problem 2: Check palindrome" << endl;
    string str2a = "madam";
    string str2b = "hello";
    cout << "Input 1: \"madam\" -> " << (isPalindrome(str2a) ? "true" : "false") << endl;
    cout << "Input 2: \"hello\" -> " << (isPalindrome(str2b) ? "true" : "false") << endl << endl;
    
    cout << "=== String Problems Tested ===" << endl;
    return 0;
}