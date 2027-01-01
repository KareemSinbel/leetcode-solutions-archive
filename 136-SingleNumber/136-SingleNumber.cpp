// Last updated: 1/1/2027, 2:01:34 AM
class Solution {
public:
    int singleNumber(vector<int>& nums)
    {
        int temp = 0;     
        for (int i : nums)
        {
            temp ^= i;
        }
        
        return temp;
    }
};