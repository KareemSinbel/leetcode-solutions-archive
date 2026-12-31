// Last updated: 1/1/2027, 1:56:32 AM
class Solution {
public:
    int differenceOfSums(int n, int m) 
    {
        return n * (n + 1) / 2 - m * (n / m) * (n / m + 1); 
    }
};