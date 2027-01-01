// Last updated: 1/1/2027, 2:03:37 AM
class Solution {
public:
    int reverse(int x) 
    {
        int sum = 0;
        while(x)
        {
            if(sum > INT_MAX / 10 || sum < INT_MIN / 10)
                return 0;

            int digit = x % 10;
            sum = sum * 10 + digit;
            x /= 10;
        }

        return sum;
    }
};