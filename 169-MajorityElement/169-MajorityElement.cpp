// Last updated: 1/1/2027, 2:01:10 AM
class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        map<int,int> answer;

        for(int i = 0; i < nums.size();i++)
        {
            answer[nums[i]]++;
        }

        auto maxi = max_element(answer.begin(), answer.end(), [](const auto &x, const auto &y) {
                    return x.second < y.second;});

        return maxi->first;
    }
};