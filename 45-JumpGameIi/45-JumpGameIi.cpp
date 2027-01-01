// Last updated: 1/1/2027, 2:02:52 AM
class Solution {
public:
    int jump(vector<int>& nums) 
    {
        int farthest = 0, current = 0;
        int answer = 0;
        for(int i = 0; i < nums.size() - 1;i++)
        {
            farthest = max(farthest,i + nums[i]);
            if(i == current )
            {
                current = farthest;
                answer++;
            }
        }
        return answer;
    }
};