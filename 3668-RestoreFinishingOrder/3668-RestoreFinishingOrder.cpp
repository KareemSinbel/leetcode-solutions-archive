// Last updated: 1/1/2027, 1:56:19 AM
class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) 
    {
        map<int,int> mp;
        vector<int> result;
        
        for(int i = 0; i < friends.size(); i++)
        {
            mp[friends[i]] = i;
        }

        for(int i = 0; i < order.size(); i++)
        {
            if(mp.find(order[i]) != mp.end())
            {
                result.push_back(order[i]);
            }
        }

        return result;
    }
};