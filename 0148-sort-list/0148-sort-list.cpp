class Solution {
    ListNode* split(ListNode* head, int size) {
        for (int i = 1; head && i < size; i++) head = head->next;
        if (!head) return nullptr;
        ListNode* rest = head->next;
        head->next = nullptr;
        return rest;
    }

    ListNode* merge(ListNode* a, ListNode* b, ListNode* tail) {
        while (a && b) {
            if (a->val <= b->val) {
                tail->next = a;
                a = a->next;
            } else {
                tail->next = b;
                b = b->next;
            }
            tail = tail->next;
        }
        tail->next = a ? a : b;
        while (tail->next) tail = tail->next;
        return tail;
    }

public:
    ListNode* sortList(ListNode* head) {
        if (!head || !head->next) return head;

        int n = 0;
        for (ListNode* p = head; p; p = p->next) n++;

        ListNode dummy(0, head);

        for (int size = 1; size < n; size <<= 1) {
            ListNode* cur = dummy.next;
            ListNode* tail = &dummy;

            while (cur) {
                ListNode* left = cur;
                ListNode* right = split(left, size);
                cur = split(right, size);
                tail = merge(left, right, tail);
            }
        }
        return dummy.next;
    }
};