// Last updated: 1/1/2027, 1:57:08 AM
class Solution {
public:
    int countGoodSubstrings(string s) 
    {
        unordered_map<char,int> mp;
        int left = 0, right = 0;
        int counter = 0;
        int k = 3;

        while(right < s.size())
        {
            mp[s[right]]++;
            
            if(right - left + 1 < k)
            {
                right++;
            }
            else
            {
                if(mp.size() == 3)
                    counter++;
                
                mp[s[left]]--;

                if(mp[s[left]] == 0) 
                    mp.erase(s[left]);

                left++;
                right++;
            }
        }


        return counter;
    }
};