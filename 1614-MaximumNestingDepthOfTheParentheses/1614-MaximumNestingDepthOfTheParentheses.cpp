// Last updated: 1/1/2027, 1:57:24 AM
class Solution {
public:
    int maxDepth(string s) 
    {
        int counter = 0;
        int maxi = 0;

        for(char& c : s)
        {
            if(c =='(')
            {
                counter++;
                maxi = max(counter, maxi);
            }
            else if (c == ')')
                counter--;
        }

        return maxi;
    }
};