class Solution {
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> result;
        vector<int> currentPath;
        dfs(root, targetSum, currentPath, result);
        return result;
    }

private:
    void dfs(TreeNode* node, int remainingSum, vector<int>& currentPath, vector<vector<int>>& result) {
        if (!node) return;

        // Choose: add the current node to the path
        currentPath.push_back(node->val);
        remainingSum -= node->val;

        // Check if it's a leaf node and the path sum matches targetSum
        if (!node->left && !node->right && remainingSum == 0) {
            result.push_back(currentPath);
        } else {
            // Explore left and right subtrees
            dfs(node->left, remainingSum, currentPath, result);
            dfs(node->right, remainingSum, currentPath, result);
        }

        // Unchoose (Backtrack): remove the current node before returning to the parent
        currentPath.pop_back();
    }
};
