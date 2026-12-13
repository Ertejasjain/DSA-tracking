#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = s1.length();
        int n = s2.length();
        
        // Quick length mismatch check
        if (m + n != s3.length()) {
            return false;
        }
        
        // Ensure s2 is the shorter string to minimize space to O(min(m, n))
        if (n > m) {
            swap(s1, s2);
            swap(m, n);
        }
        
        // dp[j] represents whether s1[0..i-1] and s2[0..j-1] form s3[0..i+j-1]
        vector<bool> dp(n + 1, false);
        
        for (int i = 0; i <= m; ++i) {
            for (int j = 0; j <= n; ++j) {
                if (i == 0 && j == 0) {
                    dp[j] = true;
                } else if (i == 0) {
                    dp[j] = dp[j - 1] && (s2[j - 1] == s3[j - 1]);
                } else if (j == 0) {
                    dp[j] = dp[j] && (s1[i - 1] == s3[i - 1]);
                } else {
                    bool takeS1 = dp[j] && (s1[i - 1] == s3[i + j - 1]);
                    bool takeS2 = dp[j - 1] && (s2[j - 1] == s3[i + j - 1]);
                    dp[j] = takeS1 || takeS2;
                }
            }
        }
        
        return dp[n];
    }
};
