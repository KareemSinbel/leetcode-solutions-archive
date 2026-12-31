// Last updated: 1/1/2027, 1:56:39 AM
class Solution {
public:
    int pivotInteger(int n) 
    {
        int x = sqrt((n*(n+1))/2);
        return (float(x)/2) * (1+ x) == (float(n-x+1) / 2) * (x + n) ? x : -1;
    }
};