// Last updated: 1/1/2027, 2:01:39 AM
class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int> st;
        int counter = 0;

        for(int i = 0; i < nums.size(); i++)
        { 
            st.insert(nums[i]);
        }

        for(auto& num : st)
        {
            if(st.contains(num - 1))
                continue;

            int currentNum = num;
            int currentConsecutiveSequence  = 1;
            
            while(st.contains(currentNum + 1))
            {
                currentNum++;
                currentConsecutiveSequence++;
            }

            counter = max(counter, currentConsecutiveSequence);
        }
        
        return counter;
    }
};