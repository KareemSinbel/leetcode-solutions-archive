// Last updated: 1/1/2027, 2:01:13 AM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:

    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) 
    {
        ListNode* currA = headA, *currB = headB;
        int counterA = 0, counterB = 0;
        while(currA->next != NULL)
        {
            currA = currA->next;
            counterA++;
        }

        while(currB->next != NULL)
        {
            currB = currB->next;
            counterB++;
        }

        if(currA->val != currB->val)
        {
            return NULL;
        }

        counterB++;
        counterA++;

        if(counterB > counterA)
        {
            while(counterB > counterA)
            {
                headB = headB->next;
                counterB--;
            }
        }
        else if(counterA > counterB)
        {
            while(counterA > counterB)
            {
                headA = headA->next;
                counterA--;
            }
        }
    
        while(headA != headB)
        {
            headA = headA->next;
            headB = headB->next;
        }
        

        return headA;
    }
};