// Last updated: 1/1/2027, 1:57:32 AM
class Solution {
public:
    int kthFactor(int n, int k) 
    {
        int counter = 0;
        for(int i = 1; i <=n;i++)
        {
            if(n % i == 0)
            {
                counter++;
            }

            if(counter == k)
            {
                return i;
            }
        }

        return -1;
    }
};