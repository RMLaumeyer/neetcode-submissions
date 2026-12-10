class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {

        int maxl = 0;
        int i = 0;
        int j = 0;

        unordered_set<char> seen;

        while (j < s.length())
        {
            while (seen.count(s[j]) > 0)
            {
                seen.erase(s[i]);
                i++;
            }

            seen.insert(s[j]);

            maxl = max(maxl, j - i + 1);

            j++;
        }

        return maxl;
    }
};
