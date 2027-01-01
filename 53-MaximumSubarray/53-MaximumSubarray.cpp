// Last updated: 1/1/2027, 2:02:45 AM
class Solution {
public:
    int maxSubArray(vector<int>& nums)
    {
        //Kadane's Algorithm
        
        int current = nums[0],global = nums[0];  
        
        for (int i = 1 ; i <= nums.size()-1 ; i++)
        {
            current = max(nums[i],nums[i] + current);         
            global = max(global,current);
        }
        return global;
    }
};