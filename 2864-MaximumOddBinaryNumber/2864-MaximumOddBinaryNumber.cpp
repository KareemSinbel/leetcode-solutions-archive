// Last updated: 1/1/2027, 1:56:33 AM
class Solution {
public:
    string maximumOddBinaryNumber(string s) 
    {
        sort(s.rbegin(), s.rend());

        for(int i = s.size() - 1 ; i >= 0 ; i--)
        {
            if(s[i] == '1')
                swap(s[i], s[s.size() - 1]);
        }

        return s;
    }
};