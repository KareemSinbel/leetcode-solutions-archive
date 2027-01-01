// Last updated: 1/1/2027, 2:03:30 AM
class Solution {
public:

    vector<int> Roman = {1000, 100, 5, 1, 10, 500, 50};


    int HashFunction(string s)
    {
        int sum = 0;
        char prev = ' ';
        for(int i = 0; i < s.size();i++)
        {  
            int index = s[i] % Roman.size();

            if(s[i] == 'C')
            {
                index = 1;
            }

            if((s[i] == 'M' || s[i] == 'D') && prev == 'C')
            {
                sum += (Roman[index] - 200);
            }
            else if ((s[i] == 'L' || s[i] == 'C') && prev == 'X')
            {
                sum += (Roman[index] - 20);
            }
            else if ((s[i] == 'V' || s[i] == 'X') && prev == 'I')
            {
                sum += (Roman[index] - 2);
            }
            else 
            {
                sum += Roman[index];
            }

            prev = s[i];
        }

        return sum;
    }

    int romanToInt(string s) 
    {
        int answer = HashFunction(s);

        return answer;
    }
};