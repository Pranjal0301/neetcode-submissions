class Solution {
public:
    int robMax(int lo, int hi, vector<int>& nums){
        int prev1 = 0;
        int prev2 = 0;

        for(int i = lo; i <= hi; i++){
            int curr = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    };
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];

        return max(robMax(0, n-2, nums), robMax(1, n-1, nums));
    }
};
