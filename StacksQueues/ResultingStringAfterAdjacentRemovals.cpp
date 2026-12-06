// 3561

class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        stack<int> temp;
        int n=s.length();
        for(int i=n-1; i>=0; i--){
            st.push(s[i]-'a');
        }
        while (st.empty()!=true){
            temp.push(st.top());
            st.pop();
            if (st.empty()==true) break;
            while (st.empty()!=true && temp.empty()!=true && (abs(st.top()-temp.top())==1 || abs(st.top()-temp.top())==25)) {
                temp.pop();
                st.pop();
                if (st.empty()==true || temp.empty()==true) break; 
            }
            // if (st.empty()!=true && temp.empty()!=true && (abs(st.top()-temp.top())!=1 || abs(st.top()-temp.top())!=25)) break;
        }
        string remaining ="";
        while (temp.empty()!=true){
            remaining+='a'+temp.top();
            temp.pop();
        }
        reverse(remaining.begin(), remaining.end());
        while (st.empty()!=true){
            remaining+='a'+st.top();
            st.pop();
        }
        return remaining;
    }
};