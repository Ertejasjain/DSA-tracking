class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (!root) return true;
        return isMirror(root->left, root->right);
    }

private:
    bool isMirror(TreeNode* t1, TreeNode* t2) {
        // Both nodes are null -> symmetric
        if (!t1 && !t2) return true;
        
        // Only one node is null, or values differ -> not symmetric
        if (!t1 || !t2 || t1->val != t2->val) return false;
        
        // Check outer pairs and inner pairs
        return isMirror(t1->left, t2->right) && isMirror(t1->right, t2->left);
    }
};
