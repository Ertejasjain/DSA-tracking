/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        // Dummy nodes to act as the starting points of the two partitions
        ListNode beforeHead(0);
        ListNode afterHead(0);
        
        // Tail pointers to build each list
        ListNode* before = &beforeHead;
        ListNode* after = &afterHead;
        
        while (head != nullptr) {
            if (head->val < x) {
                before->next = head;
                before = before->next;
            } else {
                after->next = head;
                after = after->next;
            }
            head = head->next;
        }
        
        // Terminate the second list to avoid cycles
        after->next = nullptr;
        
        // Connect the end of the 'before' list to the start of the 'after' list
        before->next = afterHead.next;
        
        return beforeHead.next;
    }
};
