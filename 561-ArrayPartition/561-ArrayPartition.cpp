// Last updated: 1/1/2027, 1:58:58 AM
class Solution {
public:
    int arrayPairSum(vector<int>& nums) 
    {
        int maxi = 0;
        sort(nums.begin(), nums.end());
        

        for(int i = 1 ; i< nums.size();i += 2)
        {
            maxi += min(nums[i], nums[i-1]);
        }

        return maxi;
    }
};