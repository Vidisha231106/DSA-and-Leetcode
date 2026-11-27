// 3041

class Solution {
public:
    int maxSelectedElements(vector<int>& nums) {
        int n=nums.size();
        unordered_map <int, int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]]++;
        }
        vector<int> v;
        // reconstructing the array with at max 2 duplicates of a number cz more are not allowed
        for(auto x: mp){
            for(int i=0; i<min(2, x.second); i++){
                v.push_back(x.first);
            }
        }
        sort(v.begin(), v.end());
        int x=v.size();
        vector<vector<int>> dp(x+1, vector<int> (2,-1));
        dp[0][0]=1;
        dp[0][1]=1;
        for(int i=1; i<x; i++){
            if (v[i]==v[i-1]+1){
                dp[i][0]=dp[i-1][0]+1; // directly count it in for both, seen a duplicate and not seen yet
                dp[i][1]=dp[i-1][1]+1;
            } 
            else if (v[i]==v[i-1]){
                dp[i][1]=max(dp[i-1][0]+1, dp[i-1][1]); // use current duplicate
                dp[i][0]=dp[i-1][0]; // dont use the current duplicate
            }
            else if (v[i]==v[i-1]+2){
                dp[i][0]=dp[i-1][1]+1; // 14 to 16 can still be used by converting all the elements before 14 till a duplicate is found
                dp[i][1]=1;
            }
            else{
                dp[i][0]=1;
                dp[i][1]=1;
            }
        }
        int ans=1;
        for(int i=0; i<x; i++){
            ans=max({ans, dp[i][0], dp[i][1]});
        }
        return ans;
    }
};