// Last updated: 1/1/2027, 1:57:39 AM
class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) 
    {
        stack<int> st;
        vector<int> answer(prices);

        for(int i = 0; i < prices.size(); i++)
        {
            while(!st.empty() && prices[i] <= prices[st.top()])
            {
                answer[st.top()] = prices[st.top()] - prices[i];
                st.pop();
            }

            st.push(i);
        }

        return answer;
    }
};