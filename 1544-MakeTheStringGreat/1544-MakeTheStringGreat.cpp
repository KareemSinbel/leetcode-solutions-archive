// Last updated: 1/1/2027, 1:57:27 AM
class Solution {
public:
    string makeGood(string s) 
    {
        stack<char> st;
        string result; 

        for(auto&  x : s)
        {
            if(!st.empty() && abs(x - st.top()) == 32)
            {
                st.pop();
            }
            else
            {
                st.push(x);
            }
        }

        while(!st.empty())
        {
            result = st.top() + result;
            st.pop();
        }

        return result;
    }
};