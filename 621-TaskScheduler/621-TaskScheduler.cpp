// Last updated: 1/1/2027, 1:58:47 AM
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        //https://medium.com/@satyem77/task-scheduler-leetcode-39d579f3440
        //Formula (n+1) * (f-1) + x
        map<char,int> mp;
        int total = tasks.size();
        int f = 0;
        int x = 0;

        for(auto& task : tasks)
        {
            mp[task]++;

            if(mp[task] > f)
                f = mp[task];
        }

        for(auto& task : mp)
        {
            if(task.second == f)
                x++;
        }

        return max((n+1)*(f-1) + x, total);
    }
};