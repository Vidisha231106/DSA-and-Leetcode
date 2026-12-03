// 2202

class Solution {
public:
    int maximumTop(vector<int>& nums, int k) {
        int n=nums.size();
        if (n==1) {
            if (k%2==0) return nums[0];
            else return -1;
        }
        multiset<int> s;
        for(int i=0; i<min(k-1, n); i++){
            s.insert(nums[i]);
        }
        int p=(k-1<n) ?nums[k]:0;
        int q=(s.empty()==true)?0: *s.rbegin();
        return max(p, q);
    }
};