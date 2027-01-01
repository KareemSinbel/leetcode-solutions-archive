// Last updated: 1/1/2027, 2:03:31 AM
class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxi = 0;
        int left = 0, right = height.size() - 1;

        while(left <= right)
        {
            int result =  abs(right - left) * min(height[left], height[right]);

            maxi = max(maxi, result);

            if(height[left] <= height[right])
                left++;
            else
                right--;
        }

        return maxi;
    }
};