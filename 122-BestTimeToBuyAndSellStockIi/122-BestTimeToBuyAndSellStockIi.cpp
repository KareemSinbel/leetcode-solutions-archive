// Last updated: 1/1/2027, 2:01:41 AM
class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int profit = 0;

        for(int i = 1; i < prices.size();i++)
        {
            if(prices[i]>prices[i-1])
            {
                profit += prices[i] - prices[i-1];
            }
        }

        return profit;
    }
};