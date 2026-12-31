// Last updated: 1/1/2027, 1:58:35 AM
class Solution {
public:
    int calPoints(vector<string>& operations) 
    {
        stack<int> st;
        int totalsum = 0;
        for(auto x : operations)
        {
            if (x == "C")
            {
                totalsum -= st.top();
                st.pop();
            }
            else if( x == "D")
            {
                st.push(2 * st.top());
                totalsum += st.top();
            }
            else if( x == "+")
            {
                int temp1 = st.top();
                st.pop();
                int temp2 = st.top();
                int sum = temp1 + temp2;
                st.push(temp1);
                st.push(sum);
                totalsum += st.top();
            }
            else
            {
                int temp = stoi(x);
                st.push(temp);
                totalsum += st.top();
            }
        }

        return totalsum;
    }
};