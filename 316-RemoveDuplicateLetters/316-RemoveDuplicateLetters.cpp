// Last updated: 1/1/2027, 2:00:00 AM
class Solution {
public:
    string removeDuplicateLetters(string s) 
    {
        stack<char> st;
        //Is this character already in stack?, To avoid duplicates
        unordered_map<char, bool> mp; 

        //Can I safely remove this character?, To avoid popping if it's the only char in string
        unordered_map<char, int> occurances; 
        
        string answer = "";

        for(char& c : s)
            occurances[c]++;

        for (int i = 0; i < s.size(); i++) 
        {
            occurances[s[i]]--;

            if (!mp[s[i]]) 
            {
                while (!st.empty() && s[i] < st.top() && occurances[st.top()] > 0) {
                    mp[st.top()] = false;
                    st.pop();
                }      

                st.push(s[i]);
                mp[s[i]] = true;     
            }
        }


        while(!st.empty())
        {
            answer = st.top() + answer;
            st.pop();
        }

        return answer;
    }
};