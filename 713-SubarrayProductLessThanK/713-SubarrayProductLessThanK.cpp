// Last updated: 1/1/2027, 1:58:33 AM
class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) 
    {
        if(k <= 1)
            return 0;


        int n = nums.size();
        int counter = 0, left = 0, right = 0, product = 1;   

        while(right < n)
        {
            product *= nums[right];
            while(product >= k)
            {
                product /= nums[left++];
            }

            counter += 1 + (right - left);
            right++;
        }

        return counter;
    }
};