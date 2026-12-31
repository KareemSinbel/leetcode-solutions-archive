// Last updated: 1/1/2027, 1:59:52 AM
class Solution {
public:

    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) 
    {
        int start = 0, start2 = 0;

        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());

        set<int> sett;
        vector<int> answer;

        while (start < nums1.size() && start2 < nums2.size())
        {
            if (nums1[start] == nums2[start2])
            {
                sett.insert(nums1[start]);
                start++;
                start2++;
            }

            else  if (nums1[start] < nums2[start2])
            {
                start++;
            }

            else
            {
                start2++;
            }
        }

        for (auto& x : sett)
        {
            answer.push_back(x);
        }

        return answer;
    }
};