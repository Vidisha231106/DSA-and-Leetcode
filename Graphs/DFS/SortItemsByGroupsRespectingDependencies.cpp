// 1203

class Solution {
public:
    vector<int> ans;
    bool topo_sort(vector<int> &group, vector<vector<int>>& beforeItems, vector<int> &visited, int curr, stack<int> &s){
        int n=group.size();
        int m=beforeItems.size();
        if (visited[curr]==1) return false;
        if (visited[curr]==2) return true;
        visited[curr]=1;
        for(int i=0; i<beforeItems[curr].size(); i++){
            if (group[beforeItems[curr][i]]!=group[curr]) continue;
            if (topo_sort(group, beforeItems, visited, beforeItems[curr][i], s)==false) return false;
        }
        s.push(curr);
        visited[curr]=2;
        return true;
    }
    bool dfs(int curr, vector<vector<int>> &group_wise, vector<int> & group, vector<vector<int>>& beforeItems, vector<int>& visited_groups){
        if (visited_groups[group[curr]]==1) return false;
        if (visited_groups[group[curr]]==2) return true;
        visited_groups[group[curr]]=1;
        for(int j=0; j<group_wise[group[curr]].size(); j++){
            int temp=group_wise[group[curr]][j];
            for(int i=0; i<beforeItems[temp].size(); i++){
                if (group[beforeItems[temp][i]]==group[curr]) continue;
                if (dfs(beforeItems[temp][i], group_wise, group, beforeItems, visited_groups)==false) return false;
            }
        }
        visited_groups[group[curr]]=2;
        for(int i=0; i<group_wise[group[curr]].size(); i++){
            ans.push_back(group_wise[group[curr]][i]);
        } 
        return true;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // construct group-wise topological sorted vectors
        for(int i=0; i<n; i++){
            if (group[i]==-1) {
                group[i]=m;
                m++;
            }
        }
        vector<vector<int>> group_wise(m);
        vector<int> visited(n,0);
        for(int j=0; j<n; j++){
            stack<int> s;
            if (topo_sort(group, beforeItems, visited, j, s)==false) return {};
            vector<int> v;
            while (s.empty()!=true){
                v.push_back(s.top());
                s.pop();
            }  
            reverse(v.begin(), v.end());         
            for(int i: v){
                group_wise[group[j]].push_back(i);
            }    
        }
        vector<int> visited_groups(m,0);
        for(int i=0; i<n; i++){
            if (dfs(i, group_wise, group, beforeItems, visited_groups)==false) return {};
        }
        return ans;
    }
};