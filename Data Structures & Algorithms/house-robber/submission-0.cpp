class Solution {
public:
    int rob(vector<int>& nums) {

        //same as we did before 
        // single step double step shit okayy

        // Greedy approcah

        int prev1 = 0;
        int prev2 = 0;

        for(auto it: nums){
            int curr = max(prev1, prev2 + it);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;    
    }
};
