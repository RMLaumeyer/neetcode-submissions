class Solution {
public:
    int rob(vector<int>& nums) 
    {

        int n = nums.size();

        if(n == 1)
        {
            return nums[0];
        }
        vector<int> prof(n);
        prof[0] = nums[0];
        prof[1] = max(nums[0], nums[1]);

        for(int i= 2; i < n; i++)
        {

            prof[i] = max(prof[i-1], prof[i-2] + nums[i]);

        }

        return prof[n-1];
        
    }
};
