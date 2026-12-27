class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        int n = nums.size();
        for(int i = 0; i<n; i++) mpp[nums[i]]++;
        priority_queue<pair<int,int>>q;
        for(auto it : mpp){
            q.push({it.second,it.first});
        }
        vector<int>ans;
        while(k--){
            pair<int,int> temp = q.top();
            ans.push_back(temp.second);
            q.pop();
        }
        return ans;
    }
};
