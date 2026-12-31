// Last updated: 1/1/2027, 1:56:54 AM
class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) 
    {
        int counter = 0;

        for(int i = 0; i < tickets.size(); i++)
        {
            if(i <= k)
            {
                counter += min(tickets[i], tickets[k]);
            }
            else
            {
                counter +=  min(tickets[i], tickets[k] - 1);
            }
        }

        return counter;
    }
};