class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>suff(n + 1,1);
        for(int i = n-1; i>=0; i--){
            suff[i] = nums[i]*suff[i+1];
        }
        vector<int>ans(n);
        int prev = 1;
        for(int i = 0; i<n; i++){
            ans[i] = prev*suff[i+1];
            prev = prev*nums[i]; 
        }
        return ans;
    }
};
