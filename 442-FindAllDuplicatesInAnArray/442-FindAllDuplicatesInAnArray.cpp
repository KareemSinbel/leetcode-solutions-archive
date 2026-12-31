// Last updated: 1/1/2027, 1:59:31 AM
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) 
    {
        vector<int> res;

        for(int i = 0; i < nums.size(); i++)
        {
            int index = abs(nums[i]) - 1;
            if(nums[index] < 0)
            {
                res.push_back(abs(nums[i]));
                continue;
            }
            nums[index] *= -1;
        }

        return res;
    }
};