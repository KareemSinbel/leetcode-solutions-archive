// Last updated: 1/1/2027, 1:59:38 AM
class Solution {
public:
    int longestPalindrome(string s)
    {
        unordered_map<char,int> mp;

        for(auto x : s)
        {
            mp[x]++;
        }

        int odd = 0;
        for(auto x : mp)
        {
            if( x.second % 2 != 0)
            {
                odd++;
            }
        }

        if(odd > 1)
        {
            return s.size() - odd + 1;
        }


        return s.size();
    }
};