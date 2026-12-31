// Last updated: 1/1/2027, 1:58:26 AM
class Solution {
public:
    int numJewelsInStones(string jewels, string stones)
    {
        int counter = 0;
        unordered_map<char,int> mp;

        for(auto& x : jewels)
        {
            mp[x] = 1;
        } 

        for(auto& x : stones)
        {
            if(mp[x] == 1)
            {
                counter++;
            }
        } 


        return counter;
    }
};