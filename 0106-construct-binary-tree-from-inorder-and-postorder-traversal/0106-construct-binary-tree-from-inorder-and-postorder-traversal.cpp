#include <vector>
#include <unordered_map>

using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    unordered_map<int, int> inorderIndexMap;
    int postIdx;

    TreeNode* build(const vector<int>& postorder, int inLeft, int inRight) {
        // Base case: no elements to construct the subtree
        if (inLeft > inRight) {
            return nullptr;
        }

        // Pick the current root from postorder and decrement postIdx
        int rootVal = postorder[postIdx--];
        TreeNode* root = new TreeNode(rootVal);

        // Find where this root splits the inorder array
        int pivot = inorderIndexMap[rootVal];

        // Build right subtree first, then left subtree
        root->right = build(postorder, pivot + 1, inRight);
        root->left = build(postorder, inLeft, pivot - 1);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        postIdx = n - 1;

        // Map each value to its index in inorder for O(1) lookups
        for (int i = 0; i < n; ++i) {
            inorderIndexMap[inorder[i]] = i;
        }

        return build(postorder, 0, n - 1);
    }
};
