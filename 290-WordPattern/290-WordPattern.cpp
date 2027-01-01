// Last updated: 1/1/2027, 2:00:03 AM
class Solution {
public:
    bool wordPattern(string pattern, string s) 
    {
        unordered_map<char,string> mp;
        unordered_map<string,char> mp2;
        vector<string> temp;
        istringstream all (s);

        while(all >> s)
        {
            temp.push_back(s);
        }

        if(pattern.size() != temp.size())
        {
            return false;
        }

        int i = 0;
        for(auto& x : pattern)
        {
            // string word = s.substr(0,s.find(" "));
            // if(s.find(" ") != string::npos)
            // {
            //     s.erase(0,s.find(" ") + 1);
            // }
            string word = temp[i];

            if( (mp.find(x) != mp.end() && mp[x] != word) || (mp2.find(word) != mp2.end() && mp2[word] != x))
            {
                return false;
            }

            mp[x] = word;
            mp2[word] = x;
            i++;
        }

        return true;
    }
};