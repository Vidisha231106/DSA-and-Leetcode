// 3693

class Solution {
public:
    int recursion(vector<int>& dp, vector<int> & costs, int step){
        if (step<0) return 0;
        if (dp[step]!=-1) return dp[step];
        int ans=INT_MAX;
        for(int k=1; k<=3; k++){
            int j=step-k;
            ans=min(ans, costs[step]+(k*k)+ recursion(dp ,costs, j));
        }
        dp[step]=ans;
        //cout<<step<<" "<<ans<<endl;
        return ans;
    }
    int climbStairs(int n, vector<int>& costs) {
        costs.insert(costs.begin()+0,0);
        vector<int> dp(n+1, -1);
        dp[0]=0;
        return recursion(dp, costs, n);
    }
};