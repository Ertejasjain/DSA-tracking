#include <vector>
using namespace std;

class Solution {
public:
    vector<int> grayCode(int n) {
        int totalCodes = 1 << n; // 2^n elements
        vector<int> result;
        result.reserve(totalCodes); // Pre-allocate memory to avoid reallocations
        
        for (int i = 0; i < totalCodes; ++i) {
            // Convert binary index i to its Gray code
            result.push_back(i ^ (i >> 1));
        }
        
        return result;
    }
};
