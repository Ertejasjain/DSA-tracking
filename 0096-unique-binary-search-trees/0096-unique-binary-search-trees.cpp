#include <vector>

class Solution {
public:
    int numTrees(int n) {
        // dp[i] stores the number of unique BSTs that can be formed with i nodes
        std::vector<int> dp(n + 1, 0);
        
        // Base cases: an empty tree (0 nodes) and a single-node tree (1 node) each have 1 structure
        dp[0] = 1;
        dp[1] = 1;
        
        // Calculate the number of unique BSTs for each total node count from 2 to n
        for (int nodes = 2; nodes <= n; ++nodes) {
            // Try every value from 1 to 'nodes' as the root
            for (int root = 1; root <= nodes; ++root) {
                int leftNodes = root - 1;
                int rightNodes = nodes - root;
                
                // Total combinations for this root = (left subtree options) * (right subtree options)
                dp[nodes] += dp[leftNodes] * dp[rightNodes];
            }
        }
        
        return dp[n];
    }
};
