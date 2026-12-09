// 2301

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=mappings.size();
        //unordered_map<char, int> jump_table;
        unordered_map<char, unordered_set<char>> mp;
        for(int i=0; i<n; i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        int m=sub.length();
        // for(int i=0; i<=9; i++){
        //     jump_table[i+'0']=m;
        // }
        // for(int i=0; i<=25; i++){
        //     jump_table[i+'a']=m;
        // }     
        // for(int i=0; i<=25; i++){
        //     jump_table[i+'A']=m;
        // }           
        // for(int i=m-1; i>=0; i--){
        //     jump_table[sub[i]]=m-i;
        // }
        for(int i=m-1; i<s.length(); i++){
            int p1=i;
            int p2=m-1;
            while (p1>=(i-m+1)){
                if (s[p1]==sub[p2] || mp[sub[p2]].contains(s[p1])==true){
                    p1--;
                    p2--;
                    if (p2<0){
                        return true;
                    }
                }
                else{
                    //i+=jump_table[s[p1]];
                    break;
                }
            }
        }
        return false;
    }
};