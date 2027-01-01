// Last updated: 1/1/2027, 2:02:19 AM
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
    ListNode* deleteDuplicates(ListNode* head)
    {
        set<int> st;
        ListNode* curr = head;
        while(curr != NULL)
        {
            st.insert(curr->val);
            curr = curr->next;
        }

        ListNode* answer = new ListNode();
        curr = answer;

        for(auto x : st)
        {
            ListNode* newNode = new ListNode(x);

            answer->next = newNode;
            answer = answer->next;
        }

        return curr->next;
    }
};