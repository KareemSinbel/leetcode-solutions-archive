// Last updated: 1/1/2027, 2:00:18 AM
class Solution {
public:
    int addDigits(int num) 
    {
        int temp =0;
        while (num)
        {
            temp += num%10;
            num/=10;
            if (num ==0 && temp > 9)
            {
                num = temp;
                temp = 0;
            }
        }
       return temp; 
    }
};