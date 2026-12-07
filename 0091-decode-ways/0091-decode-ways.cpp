#include <string>

using namespace std;

class Solution {
public:
    int numDecodings(string s) {
        if (s.empty() || s[0] == '0') {
            return 0;
        }

        int prev2 = 1; // Represents dp[i - 2] (empty string base case)
        int prev1 = 1; // Represents dp[i - 1] (first valid character)

        for (int i = 1; i < s.length(); ++i) {
            int current = 0;

            // 1. Single-digit decode: valid if current digit is '1' through '9'
            if (s[i] != '0') {
                current += prev1;
            }

            // 2. Two-digit decode: valid if two-digit number is between 10 and 26
            int twoDigit = (s[i - 1] - '0') * 10 + (s[i] - '0');
            if (twoDigit >= 10 && twoDigit <= 26) {
                current += prev2;
            }

            // Shift pointers forward
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};
