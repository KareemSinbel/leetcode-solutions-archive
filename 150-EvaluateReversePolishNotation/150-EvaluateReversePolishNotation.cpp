// Last updated: 1/1/2027, 2:01:20 AM
class Solution {
public:
    int evalRPN(vector<string>& tokens) 
    {
        stack<int> st;

        for(string s : tokens)
        {
            int converted = atoi(s.c_str());
            if(converted != 0 || s[0] - '0' == 0)
                st.push(converted);
            else
            {
                int num1,num2;
                num1 = st.top();
                st.pop();
                num2 = st.top();
                st.pop();

                int result = 0;
                switch(s[0])
                {
                    case '+':
                        result = num2 + num1;
                        break;
                    case '-':
                        result = num2 - num1;
                        break;
                    case '/':
                        result = num2 / num1;
                        break;
                    case '*':
                        result = num2 * num1;
                        break; 
                }

                st.push(result);
            }
        }

        return st.top();
    }
};