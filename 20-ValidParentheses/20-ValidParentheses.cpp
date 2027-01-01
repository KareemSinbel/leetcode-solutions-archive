// Last updated: 1/1/2027, 2:03:20 AM
class Solution {
public:
    bool isValid(string s) 
    {
        if(s.size() % 2 != 0)
            return false;
        
        stack<char> sk;

        for(char& c : s)
        {
            if(c == '(' || c == '{' || c == '[')
                sk.push(c);
            else
            {
                if(sk.empty())
                    return false;

                if((c == ')' && sk.top() == '(') ||
                   (c == ']' && sk.top() == '[')||
                   (c == '}' && sk.top() == '{'))
                    sk.pop();
                else
                    return false;
            }
        }

        return sk.empty();
    }
};