// Last updated: 1/1/2027, 2:00:25 AM
class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        unordered_map<char, int> mp;

        for(char c : s)
        {
            mp[c]++;
        }

        for(char c : t)
        {
            mp[c]--;
            if(mp[c] == 0)
                mp.erase(c);
        }

        return mp.empty();
    }
};