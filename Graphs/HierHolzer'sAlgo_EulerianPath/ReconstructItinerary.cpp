// 332

class Solution {
public:
    void recursion(string curr, unordered_map<string, vector<string>> &mp, stack<string> &s){
        while (mp[curr].empty()!=true){
            string x=mp[curr].back();
            mp[curr].pop_back();
            recursion(x, mp, s);
        }
        s.push(curr);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        int n=tickets.size();
        stack <string> s;
        unordered_map<string, vector<string>> mp;
        for(int i=0; i<n; i++){
            mp[tickets[i][0]].push_back(tickets[i][1]);
        }
        for(auto x: mp){
            sort(mp[x.first].begin(), mp[x.first].end(), greater<>());
        }
        recursion("JFK", mp, s);
        vector<string> ans;
        while (s.empty()!=true){
            ans.push_back(s.top());
            s.pop();
        }
        // ans.push_back("JFK");
        // reverse(ans.begin(), ans.end());
        return ans;
    }
};