#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
private:
    unordered_map<string, bool> memo;

public:
    bool isScramble(string s1, string s2) {
        // Base case: identical strings are valid scrambles
        if (s1 == s2) return true;
        
        int n = s1.length();
        if (n != s2.length()) return false;

        // Check memoization table
        string key = s1 + "#" + s2;
        if (memo.find(key) != memo.end()) {
            return memo[key];
        }

        // Pruning: Check if both strings are anagrams
        vector<int> count(26, 0);
        for (int i = 0; i < n; ++i) {
            count[s1[i] - 'a']++;
            count[s2[i] - 'a']--;
        }
        for (int c : count) {
            if (c != 0) return memo[key] = false;
        }

        // Try all possible split points
        for (int i = 1; i < n; ++i) {
            // Case 1: Substrings are NOT swapped
            bool noSwap = isScramble(s1.substr(0, i), s2.substr(0, i)) &&
                          isScramble(s1.substr(i), s2.substr(i));
            if (noSwap) return memo[key] = true;

            // Case 2: Substrings ARE swapped
            bool swap = isScramble(s1.substr(0, i), s2.substr(n - i)) &&
                        isScramble(s1.substr(i), s2.substr(0, n - i));
            if (swap) return memo[key] = true;
        }

        return memo[key] = false;
    }
};
