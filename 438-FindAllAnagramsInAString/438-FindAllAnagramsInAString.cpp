// Last updated: 1/1/2027, 1:59:33 AM
class Solution {
public:
    vector<int> findAnagrams(string s, string p) 
    {
        vector<int> ans;
        if (p.size() > s.size()) 
            return ans;

        vector<int> freq(26,0);
        vector<int> curr(26,0);

        for(char& c : p)
            freq[c - 'a']++;


        int left = 0, right = 0;

        while(right < s.size())
        {
            curr[s[right] - 'a']++;
            right++;

            if(right - left == p.size())
            {           
                if(curr == freq)
                    ans.push_back(left);   
                
                curr[s[left] - 'a']--;
                left++;   
            }         
        }
        return ans;
    }
};