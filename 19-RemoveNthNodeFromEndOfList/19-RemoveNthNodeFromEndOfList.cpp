// Last updated: 1/1/2027, 2:03:23 AM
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
    ListNode* removeNthFromEnd(ListNode* head, int n) 
    {
        ListNode* fast = head;
        ListNode* slow = head;
        
        for(short i = 0 ; i < n ; i++)
        {
            fast = fast->next;        
        }

        if(!fast)
        {
            ListNode* newNode = head->next;
            delete head;
            return newNode;
        }

        while(fast->next)
        {
            fast = fast->next;
            slow = slow->next;
        }

        ListNode* newNode = slow->next;
        slow->next = slow->next->next;
        delete newNode;

        return head;
    }
};