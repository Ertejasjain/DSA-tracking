class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        // Dummy node handles edge cases where the original head is removed
        ListNode dummy(0, head);
        ListNode* prev = &dummy;

        while (head != nullptr) {
            // Skip to the last node of the current duplicate sequence
            while (head->next != nullptr && head->val == head->next->val) {
                head = head->next;
            }

            // If prev->next is still head, no duplicates were found for this value
            if (prev->next == head) {
                prev = prev->next;
            } else {
                // Bypass the entire duplicate sequence
                prev->next = head->next;
            }

            head = head->next;
        }

        return dummy.next;
    }
};
