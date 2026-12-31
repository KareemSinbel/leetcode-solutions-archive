// Last updated: 1/1/2027, 1:59:02 AM
class Solution {
public:
    string reverseWords(string s) 
    {
        stack<char> st;
        string answer;
        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] != ' ')
                st.push(s[i]);
            else
            {
                while(!st.empty())
                {
                    answer += st.top();
                    st.pop();
                }
                answer += " ";
            }
        } 

        if(answer.length() != s.length())
        {
            while(!st.empty())
            {
                answer += st.top();
                st.pop();
            }
        }

        return answer; 
    }
};