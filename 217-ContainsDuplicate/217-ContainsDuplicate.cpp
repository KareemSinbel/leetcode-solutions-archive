// Last updated: 1/1/2027, 2:00:47 AM
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end());
        int i = 0, j = 1;

        while(j < nums.size() && i < j)
        {
            if(nums[i] == nums[j])
                return true;
            
            i++;
            j++;
        }
        return false;
    }
};