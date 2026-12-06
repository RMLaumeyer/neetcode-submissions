class Solution {
public:
    bool isPalindrome(string s) 
    {

        string res = "";

        for (int k = 0; k < s.length(); k++)
        {
            if(isalnum(s[k]))
            {
                res += tolower(s[k]);
            }
        }


        int j = res.length() - 1;

        for( int i = 0; i < res.length(); i++)
        {
            if (res[i] == res[j])
            {
                j--;
            }
            else
            {
                return false;
            }
        }

        return true;
        
    }
};
