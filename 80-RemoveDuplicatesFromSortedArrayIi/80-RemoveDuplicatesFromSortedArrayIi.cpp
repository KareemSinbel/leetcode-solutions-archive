// Last updated: 1/1/2027, 2:02:21 AM
class Solution {
public:
    int removeDuplicates(vector<int>& nums)
    {
        int counter = 0;

        for (auto x : nums)
        {
            if (counter < 2 || x > nums[counter - 2])
            {
                nums[counter++] = x;
            }
        }

        return counter;
    }
};