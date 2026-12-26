class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        int n = bulbs.size();
        for(int i=0;i<n;i++){
            m[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto i:m){
            if(i.second % 2 == 1){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};