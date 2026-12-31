// Last updated: 1/1/2027, 1:57:53 AM
class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) 
    {
        unordered_map<int, int> mp;
        unordered_map<int,int> mp2;

        if(n == 1)
        {
            return 1;
        }
        
        if(trust.empty())
        {
            return -1;
        }

        for(auto x : trust)
        {
            mp[x[1]]++;
            mp2[x[0]] = x[1];
        }


        auto maxi = max_element(mp.begin(), mp.end(),
        [](const pair<int,int>& x,const pair<int,int>& y)
        {
            if(x.second == y.second)
            {
                return true;
            }

            return x.second < y.second;
        });
        
        if(mp2.find(maxi->first) != mp2.end())
        {
            return -1;
        }

        if(maxi->second != n-1)
            return -1;
        

        return maxi->first;
    }
};