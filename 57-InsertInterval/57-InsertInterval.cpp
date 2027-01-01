// Last updated: 1/1/2027, 2:02:38 AM
class Solution {
public:

    void merge(vector<vector<int>>& intervals)
    {
        sort(intervals.begin(), intervals.end(),
        [](const vector<int>& a, vector<int>& b)
        {
            return a[0] < b[0];
        });

        vector<vector<int>> output;
        output.push_back(intervals[0]);

        for(int i = 1 ; i < intervals.size(); i++)
        {
            int lastEnd = output[output.size() - 1][1];

            if(intervals[i][0] <= lastEnd)
            {
                output[output.size() - 1][1] = max(intervals[i][1], lastEnd);
            }
            else
            {
                output.push_back({intervals[i][0] , intervals[i][1]});
            }
        }

        if(!intervals.empty())
        {
            intervals.clear();
            intervals = output;
        }
    }


    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) 
    {
        if(intervals.empty())
        {
            intervals.push_back(newInterval);
            return intervals;
        }

        intervals.push_back(newInterval);

        merge(intervals);

        return intervals;
    }
};