class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode* a = list1;
        ListNode* b = list2;

        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while (a != nullptr && b != nullptr) {

            if (a->val < b->val) {
                temp->next = a;
                temp = a;
                a = a->next;
            }
            else {
                temp->next = b;
                temp = b;
                b = b->next;
            }
        }

        if (a != nullptr) {
            temp->next = a;
        }
        else {
            temp->next = b;
        }

        return dummy->next;
    }
};