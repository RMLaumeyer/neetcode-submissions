class Solution {
public:
    int characterReplacement(string s, int k) 
    {

        int left = 0;
        int result = 0;
        unordered_map<char, int> seen;

        int maxl = 0;

        
        for (int right = 0; right < s.size(); right++)
        {
            seen[s[right]]++;
            maxl = max(maxl , seen[s[right]]);

            while ((right - left + 1) - maxl > k)
            {
                seen[s[left]]--;
                left++;
            }

            result = max(result, right - left + 1);
        }

        return result;
        
        
    }
};
