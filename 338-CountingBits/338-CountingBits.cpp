// Last updated: 1/1/2027, 1:59:56 AM
class Solution {
public:
    vector<int> countBits(int n) 
    {
        vector<int> ans;

        for(int i = 0; i <= n; i++)
        {
            ans.push_back(__builtin_popcount(i));
        }

        return ans;
    }
};