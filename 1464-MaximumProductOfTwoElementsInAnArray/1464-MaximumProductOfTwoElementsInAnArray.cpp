// Last updated: 1/1/2027, 1:57:35 AM
class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        priority_queue<int> pq;

        for(auto x : nums)
        {
            pq.push(x);
        }

        int first = (pq.top() - 1);
        pq.pop();
        int second = (pq.top() - 1);

        return first * second;
    }
};