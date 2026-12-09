class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans;
        int n = nums.size();
       long long max1 = LLONG_MAX;
       long long sum = 0;
       long long sum1 = 0;
       for(int i=0;i<n;i++){
        sum += nums[i];
       }
       for(int i=0;i<n;i++){
        sum1 += nums[i];
        long long avgsum1 = sum1 / (i+1);
        long long leftavg = 0;
        if(i != n-1)
        leftavg = (sum - sum1) /( n - i - 1);
        long long absdiff = abs(avgsum1 - leftavg);
        if(absdiff < max1){
            max1 = absdiff;
            ans = i;
        }

       }
       return ans;
    }
};