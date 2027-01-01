// Last updated: 1/1/2027, 2:01:27 AM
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

    ListNode* Reverse(ListNode* head)
    {
        ListNode* curr = head, *prev = NULL, *next = head;

        while(curr != NULL)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }

    void reorderList(ListNode* head) 
    {

        if(!head || !head->next)
            return;


        ListNode* slow = head, *fast = head, *prev = head;
        
        while(fast && fast->next)
        {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = NULL;

        ListNode* rev  = Reverse(slow);
        ListNode* curr = head;


        while(rev)
        {
            ListNode* currNext = curr->next;

            curr->next = rev;

            curr = rev;
            rev = currNext;
        }
    }
};