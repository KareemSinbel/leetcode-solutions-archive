// Last updated: 1/1/2027, 1:58:00 AM
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) 
    {
        vector<int> ans(nums.size());
        int left = 0, right = nums.size() - 1;
        int i = right;

        while(left <= right)
        {
            if(abs(nums[left]) > abs(nums[right]))
            {
                ans[i] = nums[left] * nums[left];
                left++;
            }
            else
            {
                ans[i] = nums[right] * nums[right];
                right--;
            }

            i--;
        }

        return ans;
    }
};