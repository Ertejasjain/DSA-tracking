#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> result;
        // An IPv4 address must have between 4 and 12 digits
        if (s.length() < 4 || s.length() > 12) {
            return result;
        }
        
        vector<string> currentSegments;
        backtrack(s, 0, currentSegments, result);
        return result;
    }

private:
    void backtrack(const string& s, int start, vector<string>& segments, vector<string>& result) {
        // Base case: 4 segments formed
        if (segments.size() == 4) {
            // Only valid if we have used every character in the string
            if (start == s.length()) {
                result.push_back(segments[0] + "." + segments[1] + "." + segments[2] + "." + segments[3]);
            }
            return;
        }

        // Try taking 1, 2, or 3 digits for the next segment
        for (int len = 1; len <= 3; ++len) {
            // Out-of-bounds check
            if (start + len > s.length()) {
                break;
            }

            string segment = s.substr(start, len);

            if (isValid(segment)) {
                segments.push_back(segment);
                backtrack(s, start + len, segments, result);
                segments.pop_back(); // Backtrack
            }
        }
    }

    bool isValid(const string& segment) {
        // Leading zero check (e.g., "01" is invalid, "0" is valid)
        if (segment.length() > 1 && segment[0] == '0') {
            return false;
        }
        // Value range check (0 to 255)
        int val = stoi(segment);
        return val >= 0 && val <= 255;
    }
};
