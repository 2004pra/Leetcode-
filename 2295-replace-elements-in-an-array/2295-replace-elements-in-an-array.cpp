class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        int n = nums.size();
        vector<int> ans(n);
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        int m = operations.size();
        for(int i=0;i<m;i++){
            int ov = operations[i][0];
            int nv = operations[i][1];
            int idx = mp[ov];
            mp.erase(ov);
            mp[nv]=idx;
        }
        for(auto it : mp){
            ans[it.second]=it.first;
        }
        return ans;
    }
};