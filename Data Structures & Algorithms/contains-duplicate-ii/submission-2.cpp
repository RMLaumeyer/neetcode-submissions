class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) 
    {

       unordered_map<int, int> dict;

       for(int i = 0; i < nums.size(); i++)
       {

            if(dict.count(nums[i]) == 0)
            {

                dict.insert({nums[i], i});

            }
            else
            {
                
                if(abs(dict[nums[i]] - i) <= k)
                {
                    return true;
                }
                dict[nums[i]] = i;
            }

       }
       return false;
        
    }
};