class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = accumulate(nums.begin(),nums.end(),0LL);
        long long left = 0;
        long long right = 0;
        vector<long long> ans;
        for(int i=0;i<n;i++){
            left+=nums[i];
            right = total - left;
            long long c = left/(i+1);
            long long d = 0;
            if(right!=0){
            d = right/(n-i-1);
            }
            ans.push_back(abs(c-d));
        }
        long long  mini = *min_element(ans.begin(),ans.end());
        for(int i=0;i<n;i++){
            if(mini==ans[i]) return i;
        }
        return -1;
    }
};