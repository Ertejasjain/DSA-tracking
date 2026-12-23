class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {
        int n = getLength(head);
        return buildTree(head, 0, n - 1);
    }

private:
    int getLength(ListNode* head) {
        int count = 0;
        while (head) {
            count++;
            head = head->next;
        }
        return count;
    }

    // Pass 'head' by reference so it advances sequentially across recursive calls
    TreeNode* buildTree(ListNode*& head, int left, int right) {
        if (left > right) return nullptr;

        int mid = left + (right - left) / 2;

        // 1. Recursively build the left subtree
        TreeNode* leftChild = buildTree(head, left, mid - 1);

        // 2. Current 'head' now points to the middle element; create root
        TreeNode* root = new TreeNode(head->val);
        root->left = leftChild;

        // 3. Advance the linked list pointer
        head = head->next;

        // 4. Recursively build the right subtree
        root->right = buildTree(head, mid + 1, right);

        return root;
    }
};
