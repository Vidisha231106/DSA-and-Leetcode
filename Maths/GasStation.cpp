// 134

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int sum=0;
        for(int i=0; i<n; i++){
            sum+=gas[i]-cost[i];
        }
        if (sum<0) return -1;
        int index=0;
        int curr=0;
        for(int i=0; i<n; i++){
            curr+=gas[i]-cost[i];
            if (curr<0) {
                index=i+1;
                curr=0;
            }
        }
        return index;
    }
};