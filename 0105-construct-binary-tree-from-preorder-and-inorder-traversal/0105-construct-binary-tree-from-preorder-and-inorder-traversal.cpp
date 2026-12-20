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
    int preorderIndex = 0;

    TreeNode* build(const vector<int>& preorder, int inLeft, int inRight) {
        // Base case: no elements left to construct the subtree
        if (inLeft > inRight) {
            return nullptr;
        }

        // Pick the current root from preorder and advance the pointer
        int rootVal = preorder[preorderIndex++];
        TreeNode* root = new TreeNode(rootVal);

        // Find the split point in inorder
        int mid = inorderIndexMap[rootVal];

        // Recursively build the left and right subtrees
        // Note: Left MUST be built before right because preorder visits Left before Right
        root->left = build(preorder, inLeft, mid - 1);
        root->right = build(preorder, mid + 1, inRight);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        // Map each value in inorder to its index for O(1) lookups
        for (int i = 0; i < inorder.size(); ++i) {
            inorderIndexMap[inorder[i]] = i;
        }

        return build(preorder, 0, inorder.size() - 1);
    }
};
