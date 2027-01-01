// Last updated: 1/1/2027, 2:03:44 AM
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++)
        {
            int remaining = target - nums[i];

            if(mp.count(remaining))
                return {i, mp[remaining]};

            mp[nums[i]] = i;
        }

        return {};
    }
};