class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]] = i;
        }
        for(auto &x:operations){
            int oldVal = x[0];
            int newVal = x[1];
            int idx = m[oldVal];
            nums[idx] = newVal;
            m.erase(oldVal);
            m[newVal] = idx;
        }
        return nums;
    }
};