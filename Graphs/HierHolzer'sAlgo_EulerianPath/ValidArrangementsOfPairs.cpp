// 2097

class Solution {
public:
    vector<int> path;
    void recursion(stack<int> &s, unordered_map<int, vector<int>> &mp, int num){
        while (mp[num].empty()!=true) {
            int x=mp[num].back();
            s.push(x);
            mp[num].pop_back();
            recursion(s, mp, x);
        }
        path.push_back(num);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();
        unordered_map<int, vector<int>> mp;
        unordered_map<int, int> degree;
        for(int i=0; i<n; i++){
            mp[pairs[i][0]].push_back(pairs[i][1]);
            degree[pairs[i][0]]++;
            degree[pairs[i][1]]--;
        }
        int start=-1;
        for(auto x: degree){
            if (x.second==1) {
                start=x.first;
                break;
            }
        }
        if (start==-1) start=pairs[0][0];
        stack<int> s;
        recursion(s, mp, start);
        vector<vector<int>> ans;
        reverse(path.begin(), path.end());
        for(int i=1; i<path.size(); i++){
            ans.push_back({path[i-1], path[i]});
        }        
        return ans;
    }
};