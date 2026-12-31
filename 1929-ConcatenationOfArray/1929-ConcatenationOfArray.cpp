// Last updated: 1/1/2027, 1:57:03 AM
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) 
    {
        vector<int> ans;

        ans = nums;
        ans.insert(ans.end(), nums.begin(), nums.end());

        return ans;
    }
};