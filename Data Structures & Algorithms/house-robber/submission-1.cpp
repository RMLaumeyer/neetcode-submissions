class Solution {
public:
    int rob(vector<int>& nums) 
    {

        if (nums.size() == 0)
        {
            return 0;
        }
        else if (nums.size() == 1)
        {
            return nums[0];
        }

        vector<int> theft(nums.size());

        theft[0] = nums[0];
        theft[1] = max( nums[0], nums[1]);

        for(int i = 2; i < nums.size(); i++)
        {

            theft[i] = max(theft[i-2] + nums[i], theft[i-1]);
        }

        return theft[nums.size() - 1];
        
    }
};
