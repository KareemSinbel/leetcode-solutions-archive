// Last updated: 1/1/2027, 2:00:29 AM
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
        ListNode* current, *prev, *next;

        prev = NULL;
        current = next = head;

        while(current != NULL)
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }

        return prev;
    }


    bool isPalindrome(ListNode* head) 
    {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* rev = Reverse(slow);

        while(rev != NULL)
        {
            if(head->val != rev->val)
                return false;
            
            head = head->next;
            rev = rev->next;
        }

        return true;
    }
};