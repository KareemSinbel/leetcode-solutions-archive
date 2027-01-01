// Last updated: 1/1/2027, 2:01:44 AM
class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        if(is_sorted(prices.begin(),prices.end(),greater<int>()))
        {
            return 0;
        }
        else
        {
            // int index_min = distance(prices.begin(),min_element(prices.begin(),prices.end()));
            // int index_max = distance(prices.begin(),max_element(prices.begin() + index_min,prices.end()));

            // if(index_max > index_min)
            // {
            //     return prices[index_max] - prices[index_min];
            // }


            int profit = 0;
            int n = prices.size();
            int min = INT_MAX;
            for(int i = 0; i < n; i++)
            {
                if(prices[i] < min)
                    min = prices[i];
                
                if(prices[i] - min > profit)
                    profit = prices[i]-min;
            }
            return profit;
        }
    }
};