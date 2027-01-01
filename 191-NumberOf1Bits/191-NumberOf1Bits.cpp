// Last updated: 1/1/2027, 2:01:06 AM
class Solution {
public:
    int hammingWeight(int n) 
    {
        int counter = 0;
        while(n)
        {
            if( n & 1)
                counter++;

            n >>= 1;
        }

        return counter;
    }
};