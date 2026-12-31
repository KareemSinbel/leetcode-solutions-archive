// Last updated: 1/1/2027, 1:59:28 AM
class Solution {
public:
    string frequencySort(string s) 
    {
        int freq[128] = {};
        string ans = "";
        for(char& c : s)
        {
            freq[c]++;   
        }

        auto cmp=[&](char a,char b)
        {
            if(freq[a] == freq[b]) 
                return a<b;
            return freq[a]>freq[b];
        };

        sort(s.begin(),s.end(),cmp);
        return s;
    }
};