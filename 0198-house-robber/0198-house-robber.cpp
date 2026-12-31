class Solution {
public:
    int rob(vector<int>& nums) {
        int prev = nums[0], prev2 = 0;
        for(int i = 1; i < nums.size(); i++){
            int take = nums[i] + prev2;
            int notTake = prev;
            
            prev2 = prev;
            prev = max(take, notTake);
        }

        return prev;
    }
};