// Last updated: 1/1/2027, 2:00:58 AM
class Solution {
public:
    int squaredigit(int n)
    {
        int sum=0, temp;
        while(n)
        {
            temp = n%10;
            sum += temp * temp;
            n /= 10;
        }
        return sum;
    }
    
    
    bool isHappy(int n) 
    {
        int slow,fast;
        
        slow = fast = n;
        
        do
        {
            slow = squaredigit(slow);
            fast = squaredigit(fast);
            fast = squaredigit(fast);
        }while(slow!=fast);
        
        if(slow == 1)
            return true;
        else
            return false;
    }
};