// 2256

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if (n==1) return 0;
        vector<unsigned long long> prefix(n,0);
        unsigned long long sum=nums[0];
        prefix[0]=nums[0];
        for(int i=1; i<n; i++){
            sum+=nums[i];
            prefix[i]=nums[i]+prefix[i-1];
        }
        unsigned long long ans=INT_MAX;
        int index=0;
        for(int i=0; i<n-1; i++){
            // cout<<prefix[i]<<" "<<sum-prefix[i]<<" "<< i+1<<" "<< n-i-1<<endl;
            // cout<<abs((prefix[i]/(i+1))-((sum-prefix[i])/(n-i-1)))<<endl;
            if (ans> abs((int)(prefix[i]/(i+1))-(int)((sum-prefix[i])/(n-i-1)))){
                index=i;
                ans=abs((int)(prefix[i]/(i+1))-(int)((sum-prefix[i])/(n-i-1)));
            }
        }
        if (ans> abs((int)(sum/n))){
            index=n-1;
            ans=abs((int)(sum/n));
        }
        return index;
    }
};