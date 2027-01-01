// Last updated: 1/1/2027, 2:03:16 AM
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


    ListNode* swapPairs(ListNode* head) 
    {
        if(!head || !head->next)
            return head;

        ListNode* prev = head;
        ListNode* curr = head->next;

        prev->next = swapPairs(head->next->next);
        curr->next = prev;

        return curr;
    }
};