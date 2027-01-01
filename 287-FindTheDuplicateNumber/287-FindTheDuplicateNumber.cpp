// Last updated: 1/1/2027, 2:00:07 AM
class Solution {
public:
    int findDuplicate(vector<int>& nums) 
    {
        int slow = nums[0], fast = nums[0];

        do
        {
            slow = nums[slow];
            fast = nums[nums[fast]];
        }while(fast != slow);


        slow = nums[0];
        while(fast != slow)
        {
            slow = nums[slow];
            fast = nums[fast];
        }

        return slow;
    }
};