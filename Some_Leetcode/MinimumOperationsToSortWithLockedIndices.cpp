// 4099

class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& locked, int k) {
        vector <int> v(nums.begin(), nums.end());
        sort(v.begin(), v.end());
        int count=0;
        int n=nums.size();
        int ans=0;
        int maxm=0;
        // unordered_set<int> lock_indices;
        // for(int i=0; i<n; i++){
        //     if (locked[i]==1) lock_indices.insert(i);
        // }
        // int minm=*min_element(nums.begin(), nums.end());
        // int maxm=*max_element(nums.begin(), nums.end());
        for(int i=0; i<n; i++){
            if (locked[i]==1 && (nums[i]-1!=i || maxm>i)) {
                locked[i]=0;
                count++;
                //ans++;
            }
            //cout<<locked[i];
            maxm=max(maxm, nums[i]);
        }
        if (count>k) return -1;
        for(int i=0;i<n; i++){
            for(int j=0; j<n-1; j++){
                if (nums[j]>nums[j+1] && locked[j]==0 && locked[j+1]==0){
                    swap(nums[j], nums[j+1]);
                    ans++;
                    // if (lock_indices.contains(j)==true) {
                    //     ans++;
                    //     lock_indices.erase(j);
                    // }
                    // if (lock_indices.contains(j+1)==true) {
                    //     ans++;
                    //     lock_indices.erase(j+1);
                    // }
                }
            }
        }
        for(int i=0; i<n; i++){
            if (nums[i]-1!=i) {
                return -1;
            }
        }
        return ans+count;
    }
};