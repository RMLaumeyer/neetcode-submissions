class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        sort(s1.begin(), s1.end());

        int left = 0;
        int right = s1.length() - 1;

        while (right < s2.length())
        {
            string window = s2.substr(left, s1.length());

            sort(window.begin(), window.end());

            if (window == s1)
            {
                return true;
            }

            left++;
            right++;
        }

        return false;
    }
};