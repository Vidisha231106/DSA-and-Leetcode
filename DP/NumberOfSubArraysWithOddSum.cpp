// 1524

class Solution {
public:
    const int MOD=1e9+7;
    int numOfSubarrays(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>> dp(n,vector<int>(2,0));
        dp[0][0]=(arr[0]%2==0)? 1:0;
        dp[0][1]=(arr[0]%2==0)? 0:1;
        for(int i=1; i<n; i++){
            if (arr[i]%2!=0) { // curr no is odd
                dp[i][1]=(dp[i-1][0]+1)%MOD;
                dp[i][0]=dp[i-1][1];
            }
            else {
                dp[i][0]=(dp[i-1][0]+1)%MOD;
                dp[i][1]=dp[i-1][1];
            }
        }
        int count=0;
        for(int i=0; i<n; i++){
            count=(count+dp[i][1])%MOD;
        }
        return count;
    }
};