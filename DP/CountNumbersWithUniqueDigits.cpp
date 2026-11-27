// 357

class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        vector<int> dp(n+1, 1);
        dp[0]=1;
        if (n<1) return 1;
        dp[1]=10;
        // if (n<=1) return values[n];
        for (int i=2; i<n+1; i++){
            int count=i;
            int num=9;
            int flag=1;
            while (count>0){
                dp[i]*=num;
                count--;
                if (flag==0) num--;
                else flag=0;
            }
            dp[i]+=dp[i-1];
            cout<<i<<dp[i]<<endl;
        }
        return dp[n];
    }
};