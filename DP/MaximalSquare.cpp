// 221

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>> dp(n+1, vector<int> (m+1, 0));//holds dimensions of sq that has right down corner as that box
        int flag=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if (matrix[i][j]=='1'){
                    dp[i][j]= 1;
                    flag=1;
                }
            }
        }
        int ans=0;
        if (flag==1) ans=1;
        for(int i=1; i<n; i++){
            for(int j=1; j<m; j++){
                if (matrix[i][j]=='1'){
                    //int check=(dp[i-1][j] == dp[i][j-1])?1:0;
                    dp[i][j]= min({dp[i-1][j-1], dp[i-1][j], dp[i][j-1]})+1;
                    cout<<i<<j<<dp[i][j]<<endl;
                    ans=max(dp[i][j], ans);
                }
            }
        }
        return ans*ans;
    }
};
