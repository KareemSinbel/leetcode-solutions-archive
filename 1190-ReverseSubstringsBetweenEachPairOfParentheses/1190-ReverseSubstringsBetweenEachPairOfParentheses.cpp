// Last updated: 1/1/2027, 1:57:48 AM
class Solution {
public:
    string reverseParentheses(string s) 
    {
        stack<string> st;
        string ans = "";
        
        for(char c : s)
        {
            if(c == '(')
            {
                st.push(ans);
                ans = "";
            }
            else if(c == ')')
            {
                reverse(ans.begin(), ans.end());
                ans = st.top() + ans;
                st.pop();
            }
            else
            {
                ans += c;
            }
        }

        return ans;
    }
};