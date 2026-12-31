// Last updated: 1/1/2027, 1:59:13 AM
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) 
    {
        priority_queue<pair<int,int>> pq;
        vector<string> answer(score.size(),"");

        for(int i =0; i < score.size();i++)
        {
            pq.push(make_pair(score[i],i));
        }

        int counter =1;
        while(!pq.empty())
        {
            int index;
            if(counter == 1)
            {
                index = pq.top().second;
                answer[index] = "Gold Medal";
                counter++;
                pq.pop();
            }
            else if(counter == 2)
            {
                index = pq.top().second;
                answer[index] = "Silver Medal";
                counter++;
                pq.pop();
            }
            else if(counter == 3)
            {
                index = pq.top().second;
                answer[index] = "Bronze Medal";
                counter++;
                pq.pop();
            }
            else
            {
                index = pq.top().second;
                answer[index] = to_string(counter);
                counter++;
                pq.pop();
            }
        }

        return answer;
    }
};