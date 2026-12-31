// Last updated: 1/1/2027, 1:58:37 AM
class Solution {
public:

    bool check(string s,int l, int r)
    {
        while(l <= r)
        {
            if(s[l] == s[r])
            {
                l++;
                r--;
            }
            else
            {
                return false;
            }
        }
        return true;
    }

    bool validPalindrome(string s) 
    {
        int l = 0, r = s.size()-1;

        string temp = s;
        reverse(temp.begin(),temp.end());

        if(temp == s)
        {
            return true;
        }

        while(l <= r)
        {
            if(s[l] == s[r])
            {
                l++;
                r--;
            }
            else
            {
                return check(s,l + 1,r) || check(s,l,r - 1);
            }
        }

        return true;   
    }
};