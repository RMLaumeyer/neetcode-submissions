class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        unordered_map<string, vector<string>> group;

        for (int i = 0; i < strs.size(); i++)
        {
            string key = strs[i];

            sort(key.begin(), key.end());

            group[key].push_back(strs[i]);
        }

        vector<vector<string>> result;

        for (auto& entry : group)
        {
            result.push_back(entry.second);
        }

        return result;
    }
};