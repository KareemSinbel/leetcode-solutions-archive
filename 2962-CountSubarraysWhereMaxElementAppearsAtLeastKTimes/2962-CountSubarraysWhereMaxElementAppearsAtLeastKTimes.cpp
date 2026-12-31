// Last updated: 1/1/2027, 1:56:21 AM
class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) 
    {
        int counter = 0;
        int n = nums.size();
        int left = 0, right = 0; 
        int maxi = *max_element(nums.begin(), nums.end());
        long long ans = 0;


        while(right < n)
        {
            if(nums[right] == maxi)
                counter++;

            while(counter >= k)
            {
                if(nums[left] == maxi)
                    counter--;

                left++;
            }

            ans += left;
            right++;
        }

        return ans;
    }
};