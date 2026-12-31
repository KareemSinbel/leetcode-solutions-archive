// Last updated: 1/1/2027, 1:57:42 AM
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
    int getDecimalValue(ListNode* head) 
    {
        string s = "";
        ListNode* current = head;
        int decimal = 0;
        int power  = 0;
        while( current != NULL)
        {
            int temp = current->val;
            s += to_string(temp);
            current = current->next;
        }

        for(int i = s.size()-1 ; i >=0 ;i--)
        {
            if(s[i] == '1')
            {
                decimal += pow(2,power);
            }
            power++;
        }

        return decimal;
    }
};