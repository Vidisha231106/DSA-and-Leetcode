// 1202

class DSU{
public:
    vector<int> parent;
    DSU(int n){
        parent.resize(n+1);
        for(int i=0; i<n; i++){
            parent[i]=i;
        }
    }
    int find_parent(int x){
        if (parent[x]!=x) parent[x]=find_parent(parent[x]);
        return parent[x];
    }
    void unite(int x, int y){
        parent[find_parent(x)]=find_parent(y);
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        int x=pairs.size();
        
        DSU dsu(n);
        
        for(int i=0; i<x; i++){
            dsu.unite(pairs[i][0], pairs[i][1]);
        }

        vector<vector<int>> mp(n);
        for(int i=0; i<n; i++){
            mp[dsu.find_parent(i)].push_back(i);
        }
        //sort(mp.begin(), mp.end());
        
        // for(int i=0; i<n; i++){
        //     sort(mp[i].begin(), mp[i].end());
        // }
        string ans=s;
        for(int i=0; i<mp.size(); i++){
            vector<char> v;
            if (mp[i].empty()==true) continue;
            for(int j=0; j<mp[i].size(); j++){
                v.push_back(s[mp[i][j]]);
            }
            sort(v.begin(), v.end());    
            for(int j=0; j<mp[i].size(); j++){
                ans[mp[i][j]]=v[j];
            }
        }
        return ans;
    }
};