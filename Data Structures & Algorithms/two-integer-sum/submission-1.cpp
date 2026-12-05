class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {

        unordered_map<int, int> dict;

        for( int i = 0; i < nums.size(); i++)
        {
            if (dict.count(nums[i]) == 1)
            {
                return {dict[nums[i]], i};
            }

            int cont = target - nums[i];

            dict.insert({cont, i});

        }
        
    }
};
