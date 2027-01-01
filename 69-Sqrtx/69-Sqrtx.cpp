// Last updated: 1/1/2027, 2:02:26 AM
class Solution {
public:
    int mySqrt(int x) 
    {
        if( x <= 1)
        {
            return x;
        }

        long l = 1, r = x;

        while(l <= r)
        {
            long n = (l + r ) / 2;

            if (n*n == x)
            {
                return n;
            }
            else if (x < n * n)
            {
                r = n - 1;
            }
            else
            {
                l = n + 1; 
            }
        }

        return round(r);
    }
};