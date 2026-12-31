// Last updated: 1/1/2027, 1:56:36 AM
class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) 
    {
        int i = 0, j = 0;

        while(i < nums1.size() && j < nums2.size())
        {
            if(nums2[j] == nums1[i])
            {
                return nums1[i];
            }
            
            if(nums2[j] > nums1[i])
            {
                i++;
            }
            else
            {
                j++;
            }
        }

        return -1;
    }
};