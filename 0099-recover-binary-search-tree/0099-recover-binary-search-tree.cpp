class Solution {
private:
    TreeNode* prev = nullptr;
    TreeNode* first = nullptr;
    TreeNode* second = nullptr;

    void inorder(TreeNode* root) {
        if (!root) return;

        inorder(root->left);

        // Detect an inversion in the sorted sequence
        if (prev && prev->val > root->val) {
            if (!first) {
                first = prev; // Capture the first misplaced node once
            }
            second = root;    // Always update the second misplaced node
        }
        prev = root;

        inorder(root->right);
    }

public:
    void recoverTree(TreeNode* root) {
        inorder(root);
        if (first && second) {
            swap(first->val, second->val);
        }
    }
};
