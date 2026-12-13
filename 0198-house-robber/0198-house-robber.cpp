class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0;
        int prev1 = 0;
        for(int money:nums){
            int current = max(prev1,money+prev2);
            prev2 = prev1;
            prev1=current;
        }
        return prev1;
    }
};