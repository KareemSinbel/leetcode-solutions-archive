// Last updated: 1/1/2027, 1:56:48 AM
class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) 
    {
        int lastMin = -1, lastMax = -1; 
        int bad = -1;
        long long counter = 0;
        int n = nums.size();


        for(int i = 0; i < n; i++)
        {
            //The index of the bad number (Not between maxK and minK)
            if(nums[i] > maxK || nums[i] < minK)
            {
                bad = i;
                continue;
            }

            //record the last occurance of minK
            if(minK == nums[i])
            {
                lastMin = i;
            }
            
            //record the last occurance of maxK
            if(maxK == nums[i])
            {
                lastMax = i;
            }
            
            /*
            check if the index of last occurance of maxK and minK bigger than
            the index of the bad number

            then get the minimum index of lastMax and lastMin to calculate all starting points from bad
            and minimum
            
            https://youtu.be/Rbu8pl4NnfQ?si=xr1Mp-11T5FjZe3b
            */
            if(lastMax > bad && lastMin > bad)
            {
                counter += (min(lastMax,lastMin) - bad);
            }
        }

        return counter;
    }
};