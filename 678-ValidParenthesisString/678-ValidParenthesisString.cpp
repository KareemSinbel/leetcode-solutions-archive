// Last updated: 1/1/2027, 1:58:40 AM
class Solution {
public:
    bool checkValidString(string s) 
    {
        stack<int> starIndex;
        stack<int> stackIndex;


        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '(')
            {
                stackIndex.push(i);
            }
            else if(s[i] == '*')
            {
                starIndex.push(i);
            }
            else
            {
                if(starIndex.empty() && stackIndex.empty())
                    return false;           
                else if(!stackIndex.empty() && stackIndex.top() < i)
                    stackIndex.pop();
                else if(!starIndex.empty() && starIndex.top() < i)
                    starIndex.pop();
                else
                    return false;
            }
        }

        while(!stackIndex.empty())
        {
            if(starIndex.empty())
                return false;
            
            if(starIndex.top() < stackIndex.top())
                return false;
            
            stackIndex.pop();
            starIndex.pop();
        }

        return true;
    }
};