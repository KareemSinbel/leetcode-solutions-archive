// Last updated: 1/1/2027, 1:59:24 AM
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) 
    {
        int max = 0;
     
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        for(int i = 0; max < g.size() && i < s.size(); i++)
        {
            if(s[i] >= g[max])
            {
                max++;
            }
        }

        return max;
    }
};