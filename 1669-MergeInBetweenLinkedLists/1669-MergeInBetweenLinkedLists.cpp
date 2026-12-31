// Last updated: 1/1/2027, 1:57:20 AM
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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) 
    {
        ListNode* removedNodesHead;
        ListNode* list2Tail = list2;
        ListNode* list1Current = list1;
        int counter = 0;


        while(list2Tail->next != NULL)
        {
            list2Tail = list2Tail->next;
        }

        while(list1Current != NULL)
        {
            if(a - 1 == counter)
            {
                removedNodesHead = list1Current->next;
                list1Current->next = list2;
                break;
            }

            list1Current = list1Current->next;
            counter++;       
        }


        while(removedNodesHead != NULL)
        {
            if(b == counter + 1)
            {
                list2Tail->next = removedNodesHead->next;
                break;
            }

            removedNodesHead = removedNodesHead->next;
            counter++;
        }


        return list1;
    }
};