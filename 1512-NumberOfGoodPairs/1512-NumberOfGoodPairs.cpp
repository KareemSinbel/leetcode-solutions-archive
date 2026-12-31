// Last updated: 1/1/2027, 1:57:29 AM
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) 
    {
        map<int,int> mp;
        int counter = 0;

        for(auto& x : nums)
        {
            mp[x]++;
        }

        for(auto& x : mp)
        {
            counter += ((x.second * (x.second - 1)) / 2);
        }

        return counter;
    }
};