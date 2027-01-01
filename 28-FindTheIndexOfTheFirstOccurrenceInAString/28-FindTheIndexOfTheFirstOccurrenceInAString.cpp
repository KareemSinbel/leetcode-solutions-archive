// Last updated: 1/1/2027, 2:03:06 AM
class Solution {
public:
    int strStr(string haystack, string needle)
    {
        if (needle.empty())
        {
            return 0;
        }
        else if (needle.size() > haystack.size())
        {
            return -1;
        }
        else
        {
            int j = 0;
            for (int i = 0; i < haystack.size(); i++)
            {
                if (haystack[i] == needle[j])
                {
                    j++;
                                    
                if ( j == needle.size())
                {
                    return i - j + 1;
                }
                }
                else
                {
                    i = i - j;
                    j = 0;
                }

            }
            return -1;
        }
    }
};