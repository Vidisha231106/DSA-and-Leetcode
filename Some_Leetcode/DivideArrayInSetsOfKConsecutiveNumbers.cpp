// 1296

class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        int n=nums.size();
        multiset<int> pq;
        for(int i=0; i<n; i++){
            pq.insert(nums[i]);
        }
        while(pq.empty()!=true){
            int t=*pq.begin();
            for(int i=0; i<k; i++){
                if (pq.contains(t+i)==false || pq.empty()==true) return false;
                pq.erase(pq.find(t+i));
            }
        }
        return true;
    }
};