// Last updated: 1/1/2027, 1:57:17 AM
class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) 
    {
        int counter = 0;

        for(int i = 0; i < students.size();)
        {
            if(counter == students.size())
                break;

            if(students[i] == sandwiches[i])
            {
                counter = 0;
                students.erase(students.begin() + i);
                sandwiches.erase(sandwiches.begin() + i);
            }
            else
            {
                counter++;
                int temp = students.front();
                students.erase(students.begin() + i);
                students.push_back(temp);
            }

        }

        return sandwiches.size();
    }
};