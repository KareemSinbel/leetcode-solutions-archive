// Last updated: 1/1/2027, 2:00:15 AM
class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        int start = 0;
        int end = nums.size();

        while(start < end)
        {
            int mid = (start + end)/2;

            if(mid == nums[mid])
            {
                start = mid + 1;
            }
            else
            {
                end = mid;
            }
        }

        return start;
    }
};