// Last updated: 1/1/2027, 1:57:55 AM
class Solution {
public:

    int tempFunc(vector<int>& nums, int k) 
    {
        unordered_map<int,int> mp;
        int n = nums.size();
        int left = 0, right = 0;
        int counter = 0;

        while(right < n)
        {
            mp[nums[right]]++;

            while(mp.size() > k)
            {
                mp[nums[left]]--;

                if(mp[nums[left]] == 0)
                    mp.erase(nums[left]);

                left++;
            }

            counter += (right - left ) + 1;
            right++;
        }

        return counter;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) 
    {
        return tempFunc(nums,k) - tempFunc(nums,k - 1);
    }
};