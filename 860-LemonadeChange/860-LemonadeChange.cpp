// Last updated: 1/1/2027, 1:58:15 AM
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) 
    {
        unordered_map<int,int> mp;

        if(bills[0] != 5)
        {
            return false;
        }

        for(int i = 0; i < bills.size(); i++)
        {
            if(bills[i] == 5)
            {
                mp[bills[i]]++;
            }
            else if(bills[i] == 10)
            {
                if (mp[5] >= 1)
                {
                    mp[5]--;
                    mp[bills[i]]++;
                }
                else
                {
                    return false;
                }
            }
            else
            {
                if(mp[5] >= 1 && mp[10] >= 1)
                {
                    mp[10]--;
                    mp[5]--;
                    mp[bills[i]]++;
                }
                else if (mp[5] >= 3 && mp[10]  == 0)
                {
                    mp[5] -= 3;
                    mp[bills[i]]++;
                }
                else
                {
                    return false;
                }
            }
        }
        
        return true;   
    }
};