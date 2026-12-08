class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (!head || left == right) return head;

        // Dummy node handles edge cases where left == 1
        ListNode dummy(0);
        dummy.next = head;
        ListNode* prev = &dummy;

        // 1. Move `prev` to the node immediately before position `left`
        for (int i = 0; i < left - 1; ++i) {
            prev = prev->next;
        }

        // `curr` points to the first node of the sublist to be reversed
        ListNode* curr = prev->next;

        // 2. Reverse the sublist by repeatedly moving `curr->next` right after `prev`
        for (int i = 0; i < right - left; ++i) {
            ListNode* temp = curr->next;
            curr->next = temp->next;
            temp->next = prev->next;
            prev->next = temp;
        }

        return dummy.next;
    }
};
