// Last updated: 1/1/2027, 2:01:09 AM
class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {
        vector<int> temp;

        k = k%nums.size();
        for(int i = nums.size()-k ; i < nums.size();i++)
        {
            temp.push_back(nums[i]);
        }

        for(int i =0; i < nums.size()-k; i++)
        {
            temp.push_back(nums[i]);
        }

        nums.clear();

        for(int i = 0 ; i < temp.size();i++)
        {
            nums.push_back(temp[i]);
        }
    }
};