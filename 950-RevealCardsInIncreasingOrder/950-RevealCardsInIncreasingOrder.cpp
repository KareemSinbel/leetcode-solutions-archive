// Last updated: 1/1/2027, 1:58:05 AM
class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) 
    {
        queue<int> q;
        vector<int> res(deck.size(),0);
        sort(deck.begin(), deck.end());

        for(int i = 0; i < deck.size(); i++)
        {
            q.push(i);
        }
        
        int i = 0;
        while(!q.empty() && i < deck.size())
        {
            int index = q.front();
            q.pop();
        
            if(!q.empty())
            {
                q.push(q.front());
                q.pop();
            }

            res[index] = deck[i];
            i++;
        }

        return res;
    }
};