// Last updated: 1/1/2027, 1:56:49 AM
class Solution {
public:
    int partitionString(string s) 
    {
        set<char> temp;

        int counter = 0;
        for(auto x : s)
        {
            if(temp.find(x) == temp.end())
            {
                temp.insert(x);
            }
            else
            {
                counter++;
                temp.clear();
                temp.insert(x);
            }
        }

        return counter+1;

    }
};