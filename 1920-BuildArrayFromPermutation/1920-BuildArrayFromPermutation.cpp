// Last updated: 1/1/2027, 1:57:05 AM
class Solution {
public:
    vector<int> buildArray(vector<int>& nums) 
    {
        vector<int> ans;

        for(int i = 0; i < nums.size(); i++)
        {
            ans.push_back(nums[nums[i]]);
        }

        return ans;
    }
};