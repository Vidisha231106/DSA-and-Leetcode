// 4136

class DSU{
public:
    unordered_map<int, int> parent;
    DSU(vector<int> &nums){
        for(int i:nums){
            parent[i]=i;
        }
    }
    int ulp(int x){
        if (parent[x]!=x) parent[x]=ulp(parent[x]);
        return parent[x];
    }
    void unite(int x, int y){
        int ulp_x=ulp(x);
        int ulp_y=ulp(y);
        parent[ulp_y]=ulp_x;
    }
};    
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        DSU dsu(nums);
        int count=0; 
        for(int i=0; i<n; i++){
            if (dsu.ulp(nums[i])!=dsu.ulp(nums[n-1-i])){
                count++;
                dsu.unite(nums[i], nums[n-i-1]);
            }
        }
        return count;
    }
};