// Last updated: 1/1/2027, 1:56:51 AM
class Solution {
public:
    int fillCups(vector<int>& amount)
    {
        priority_queue<int> pq;

        for(auto& x : amount)
        {
            pq.push(x);
        }

        int counter = 0;
        while(pq.top() != 0)
        {
            counter++;
            int temp = pq.top() - 1;
            pq.pop();
            int temp2 = pq.top() - 1;
            pq.pop();
            pq.push(temp);
            pq.push(temp2);  
        }

        return counter;
    }
};