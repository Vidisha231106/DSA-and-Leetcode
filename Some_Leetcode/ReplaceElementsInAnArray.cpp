// 2295

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]]=i;
        }
        for(int i=0; i<m; i++){
            int index=mp[operations[i][0]];
            mp.erase(operations[i][0]);
            mp[operations[i][1]]=index;
        }
        vector<vector<int>> v;
        for (auto x: mp){
            v.push_back({x.second, x.first});
        }
        sort(v.begin(), v.end());
        vector<int> ans(n);
        for(int i=0; i<n; i++){
            ans[i]=v[i][1];
        }
        return ans;
    }
};