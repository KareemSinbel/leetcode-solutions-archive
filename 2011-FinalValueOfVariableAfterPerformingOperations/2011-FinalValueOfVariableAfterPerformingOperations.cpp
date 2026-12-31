// Last updated: 1/1/2027, 1:57:01 AM
class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) 
    {
        int counter = 0;
        for(int i = 0; i < operations.size(); i++)
        {
            if(operations[i][1] == '+')
                counter++;
            else
                counter--;
        }


        return counter;
    }
};