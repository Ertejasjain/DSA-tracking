class Solution {
public:
    void inorder(TreeNode* root, vector<int>& res) {
        if (root == nullptr) return;
        
        inorder(root->left, res);   // 1. Visit left subtree
        res.push_back(root->val);   // 2. Visit root
        inorder(root->right, res);  // 3. Visit right subtree
    }

    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> res;
        inorder(root, res);
        return res;
    }
};
