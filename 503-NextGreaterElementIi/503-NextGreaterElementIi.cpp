// Last updated: 1/1/2027, 1:59:14 AM
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) 
    {
        stack<int> st;
        int n = nums.size();
        vector<int> answer(n, -1);

        for(int i = 2*n - 1; i >= 0; i--)
        {
            int idx = i % n;
            while(!st.empty() && nums[idx] >= st.top())
                st.pop();

            if(!st.empty())
                answer[idx] = st.top();
                
            st.push(nums[idx]);
        }

        return answer;
    }
};