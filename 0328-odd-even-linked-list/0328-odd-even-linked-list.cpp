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
    ListNode* oddEvenList(ListNode* head)
    {
        //time complexity: O(n)
        //space complexity: O(1)

        //base case: checking for 'empty list' or 'single node LL'
        if(!head || !(head->next))
            return head;

        //setting 'odd' pointer to first node
        ListNode *odd=head;
        //setting 'even' pointer to second node
        ListNode *even=head->next;
        //static pointer to track 'first even' node to connect 'odd+even' lists at last
        ListNode *firstEven=head->next;

        //rearranging 'odd' and 'even' lists
        while((odd->next != NULL) && (even->next != NULL))
        {
            //connecting links of all 'odd' nodes
            odd->next=odd->next->next;
            //connecting links of all 'even' nodes
            even->next=even->next->next;

            //moving 'odd' pointer ahead
            odd=odd->next;
            //moving 'even' pointer ahead
            even=even->next;
        }
        //attaching 'even' list after 'odd' list
        odd->next=firstEven;

        //returning 'head' of modified LL
        return head;
    }
};