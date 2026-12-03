class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (head) {
            ListNode* nxt = head->next;

            if (tail == &dummy || tail->val <= head->val) {
                tail->next = head;
                tail = head;
            } else {
                ListNode* p = &dummy;
                while (p->next->val < head->val) p = p->next;
                head->next = p->next;
                p->next = head;
            }
            head = nxt;
        }
        tail->next = nullptr;
        return dummy.next;
    }
};