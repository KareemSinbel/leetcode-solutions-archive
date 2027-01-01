// Last updated: 1/1/2027, 2:00:10 AM
class Solution {
public:
    void moveZeroes(vector<int>& nums) 
    {
        int left = 0;

        for(int right = 0; right < nums.size(); right++)
        {
            if(nums[right] != 0)
            {
                swap(nums[right], nums[left]);
                left++;
            }
        }
    }
};