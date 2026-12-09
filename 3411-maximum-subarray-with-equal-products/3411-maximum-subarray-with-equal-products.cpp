class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        // 1 se 10 tak ka lcm 2520 and so max_prod = max_lcm * valid gcd total 10 hote hai 
        const long long max_valid_prod = 25200;

        for(int i=0;i<n;i++){
             long long curr_prod = 1;
             long long curr_gcd = 0;
             long long curr_lcm = 1;
             for(int j=i;j<n;j++){
                curr_prod *= nums[j];
                if(curr_prod > max_valid_prod) break;
                curr_gcd = gcd(curr_gcd,(long long)nums[j]);
                curr_lcm = lcm(curr_lcm,(long long)nums[j]);
                if(curr_prod ==  curr_gcd * curr_lcm ){
                    maxi=  max(maxi,j-i+1);
                }
             }
        }
        return maxi;
    }
};