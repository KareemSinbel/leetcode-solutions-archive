// Last updated: 1/1/2027, 1:56:20 AM
class Solution 
{
public:
    int maxSubarrayLength(vector<int>& nums, int k) 
    {
        unordered_map<int,int> mp;
        int counter = 0;
        int n = nums.size();
        int left = 0, right = 0;

        while(right < n)
        {
            mp[nums[right]]++;

            while(mp[nums[right]] > k)
            {
                mp[nums[left]]--;
                left++;
            }
            
            counter = max(counter, 1 + (right - left));
            right++;
        }
        
        return counter;
    }
};