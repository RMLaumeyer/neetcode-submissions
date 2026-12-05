class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        unordered_map<int,int> sdic;
        unordered_map<int,int> tdic;

        if (s.length() != t.length())
        {
            return false;
        }

        for (int i = 0; i < s.length(); i++)
        {
            if(sdic.count(s[i]) == 0)
            {
                sdic.insert({s[i], 1});
            }
            else
            {
                sdic[s[i]]++;
            }


            if(tdic.count(t[i]) == 0)
            {
                tdic.insert({t[i], 1});
            }
            else
            {
                tdic[t[i]]++;
            }

        }

        return sdic == tdic;


    }
};
