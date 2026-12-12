class Solution {
public:
    long long maxProduct(vector<int>& nums){
        const long long m = 100000;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long ans = LLONG_MIN;
        ans = max(ans,m * 1LL * nums[n - 1] * nums[n - 2]);
        ans = max(ans,m * 1LL * nums[0] * nums[1]);
        ans = max(ans,-m * 1LL * nums[0] * nums[n - 1]);
        for (int i=0;i<n-2;i++) {
            ans = max(ans,1LL * nums[i] *
                       nums[i + 1] * nums[i + 2]);
        }
        return ans;
    }
};