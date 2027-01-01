// Last updated: 1/1/2027, 2:02:48 AM
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        unordered_map<string,vector<string>> collector;
        vector<vector<string>> result;

        for(string str : strs)
        {
            string origin = str;
            sort(str.begin(), str.end());
            collector[str].push_back(origin);
        }

        result.reserve(collector.size());

        for (const auto& [key, value] : collector) 
        {
            result.push_back(value);
        }

        return result;
    }
};