// Last updated: 1/1/2027, 1:58:29 AM
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) 
    {
        stack<int> st;
        vector<int> answer(temperatures.size(), 0);

        for(int i = 0; i < temperatures.size(); i++)
        {
            while(!st.empty() && temperatures[i] > temperatures[st.top()])
            {
                int index = st.top();
                st.pop();
                answer[index] = i - index;
            }

            st.push(i);
        }


        return answer;
    }
};