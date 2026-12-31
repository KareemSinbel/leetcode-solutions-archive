// Last updated: 1/1/2027, 1:59:55 AM
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int, int> mp;
        vector<int> result;

        for(int& num : nums)
        {
            mp[num]++;
        }

        priority_queue<pair<int,int>> pq;

        for(auto& it : mp)
        {
            pq.push({it.second, it.first});
        }
    
        while(k>0)
        {
            result.push_back(pq.top().second);
            pq.pop();
            k--;
        }

        return result;
    }
};