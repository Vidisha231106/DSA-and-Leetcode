// 3364

class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n=nums.size();
        vector<int> prefix(n,0);
        for(int i=0; i<n; i++){
            if (i>0) {
                prefix[i]=nums[i]+prefix[i-1];
            }
            else {
                prefix[i]=nums[i];
            }
        }
        int ans=INT_MAX;
        for(int i=0; i<n; i++){
            for(int j=i; j<n; j++){
                int s=(i>0)? prefix[i-1]: 0;
                if (j-i+1>=l && j-i+1<=r && prefix[j]-s>0){
                    ans=min(ans, prefix[j]-s);
                }
            }
        }
        if (ans==INT_MAX) return -1;
        return ans;
    }
};