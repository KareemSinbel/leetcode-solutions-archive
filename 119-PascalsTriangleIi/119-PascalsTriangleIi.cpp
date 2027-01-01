// Last updated: 1/1/2027, 2:01:49 AM
class Solution {
public:
    vector<int> getRow(int rowIndex) 
    {
        vector<int> result;

        for(int i = 0; i < rowIndex + 1; i++)
        {
            vector<int> temp(i+1, 1);
            
            for(int j = 1; j < i; j++)
            {
                temp[j] = result[j-1] + result[j];
            }

            result = temp;
        }

        return result;
    }
};