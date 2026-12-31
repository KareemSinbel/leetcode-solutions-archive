// Last updated: 1/1/2027, 1:57:45 AM
class Solution {
public:
    string minRemoveToMakeValid(string s) 
    {
        int counter = 0;
        string res;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '(')
                counter++;
            else if (s[i] == ')')
                counter--;

            if(counter >= 0)
                res += s[i];
            else if (counter < 0)
            {
                counter = 0;
            }
        }   

        if(counter > 0)
        {
            string sol;
            for(int i = res.size() - 1; i >= 0; i--)
            {
                if(res[i] == '(' && counter > 0)
                    counter--;
                else
                    sol += res[i];
            }   

            reverse(sol.begin(), sol.end());
            
            return sol;
        }  

        return res;
    }
}; 