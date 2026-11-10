// 650

class Solution {
public:
    int recursion(int i, vector<int> & dp){
        if (i<=0) return 0;
        if (dp[i]!=-1) return dp[i];
        int ans=INT_MAX;
        //cout<<i<<endl;
        for(int j=2; j<=i/2; j++){
            if(i%j==0) ans=min(ans, (i/j)+ recursion(j, dp));
        }
        if (ans==INT_MAX) ans=i;
        dp[i]=ans;
        return ans;
    }
    int minSteps(int n) {
        if (n==1) return 0;
        //if (n%2!=0) return n;
        vector<int> dp (n+1, -1);
        // for(int i=0; i<n; i++){
        //     if (i%2!=0){
        //         dp[i]=i;
        //     }
        // }
        return recursion(n, dp);
    }
};