// Last updated: 1/1/2027, 1:58:09 AM
class Solution {
public:

    int temp(vector<int>& nums, int goal) 
    {
        int left = 0, right = 0;
        int counter = 0, sum = 0;

        while(right < nums.size())
        {
            sum += nums[right];

            while(sum > goal && left <= right)
            {
                sum -= nums[left];
                left++;
            }

            counter += (right - left) + 1;
            right++;
        }

        return counter;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) 
    {
        return temp(nums, goal) - temp(nums, goal - 1);
    }
};