// Last updated: 1/1/2027, 2:03:09 AM
class Solution {
public:
    int removeElement(vector<int>& nums, int val)
    {
        int counter = 0;
        for(int i = 0; i < nums.size();)
        {
            if (nums[i] == val)
            {
                nums.erase(nums.begin() + i);
            }
            else
            {
                counter++;
                i++;
            }
        }

        return counter;
    }
};