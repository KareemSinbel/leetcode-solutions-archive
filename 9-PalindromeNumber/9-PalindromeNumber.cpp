// Last updated: 1/1/2027, 2:03:34 AM
class Solution {
public:
    bool isPalindrome(int x) 
    {
        if (x < 0)
        {
            return false;
        }
        
        vector<int> reversed;
            while (x > 0)
            {
                reversed.push_back(x%10);
                x/=10;
            }
        
        for (int i =0, j = reversed.size() - 1; i < j ; i++ , j--)
        {
            if(reversed[i] != reversed[j])
            {
                return false;
            }
        }
        return true;
    }
};