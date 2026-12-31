// Last updated: 1/1/2027, 1:59:00 AM
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        int count = 0;
        int prefix = 0;
        map<int, int> prefixSumMap;
        prefixSumMap[0] = 1;
        
        for(int i = 0; i < nums.size(); i++)
        {
            prefix += nums[i];
            if(prefixSumMap.contains(prefix - k))
            {
                count += prefixSumMap[prefix - k];
            }
            prefixSumMap[prefix]++;
        }
        return count;
    }
};