// 3983

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if (s.length()>t.length()) return false;
        //if (s.length()==t.length() && s!=t) return false;
        int i=0; 
        int j=0;
        int n=t.length();
        int m=s.length();
        vector<int> left_match(m+1, INT_MAX);
        left_match[0]=0;
        vector<int> right_match(m+1,INT_MIN);
        right_match[m]=n;
        while (i<n && j<m){
            if (s[j]==t[i]){
                
                left_match[j+1]=i+1;
                j++;
            }
            i++;
        }
        i=n-1;
        j=m-1;
        while (i>=0 && j>=0){
            if (s[j]==t[i]){
                
                right_match[j]=i;
                j--;
            }
            i--;
        }
        for(int i=0; i<m; i++){
            //IMPORTANT!!!!
            if (left_match[i]<right_match[i+1]) return true;
        }
        return false;
    }
};