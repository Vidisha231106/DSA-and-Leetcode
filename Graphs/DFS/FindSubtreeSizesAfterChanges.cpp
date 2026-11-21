// 3331

class Solution {
public:
    void recursion(vector<int>& parent, vector<vector<int>> &children, vector<vector<int>> &mp, int curr, int n, string& s){
        if (curr>=n) return;
        if (mp[s[curr]-'a'].size()>0){
            parent[curr]=mp[s[curr]-'a'].back();
        }
        mp[s[curr]-'a'].push_back(curr);
        for(int i=0; i<children[curr].size(); i++){
            recursion(parent, children, mp, children[curr][i], n, s);
        }
        mp[s[curr]-'a'].pop_back();
    }
    int counting(vector<int> &ans, int n, int curr, vector<vector<int>>&p){
        if (curr>=n) return 0;
        if (ans[curr]!=-1) return ans[curr];
        int a=1;
        for(int i=0; i<p[curr].size(); i++){
            a+=counting(ans, n, p[curr][i], p);
        }
        ans[curr]=a;
        return a;
    }
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n=parent.size();
        vector<vector<int>> mp(26);
        vector<int> ans(n,-1);
        vector<vector<int>> children(n);
        for(int i=0; i<n; i++){
            if (parent[i]==-1) continue;
            children[parent[i]].push_back(i);
            //mp[s[i]].push_back(i);
        }
        recursion(parent, children, mp, 0, n,s);
        vector<vector<int>>p(n);
        for(int i=0; i<n;i++){
            if (parent[i]==-1) continue;
            p[parent[i]].push_back(i);
        }
        counting(ans, n, 0, p);
        return ans;
    }
};