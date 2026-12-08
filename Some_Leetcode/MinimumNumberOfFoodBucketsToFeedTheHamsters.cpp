// 2086

class Solution {
public:
    int minimumBuckets(string hamsters) {
        // itll always help to keep a donut to the right of a hamster 
        int n=hamsters.length();
        if (n==2 && hamsters[0]=='H' && hamsters[1]=='H') return -1;
        if (n==1){
            if (hamsters[0]=='H') return -1;
            return 0;
        }
        for(int i=1; i<n-1; i++){
            if (hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H') return -1;
        } 
        if (hamsters[0]=='H' && hamsters[1]=='H') return -1;
        if (hamsters[n-2]=='H' && hamsters[n-1]=='H') return -1;
        if (hamsters[0]=='H' && hamsters[1]=='.'){
            hamsters[1]='D';
        }
        for(int i=1; i<n-1; i++){
            if (hamsters[i]=='H' && hamsters[i-1]=='D'){
                continue;
            }
            else if (hamsters[i]=='H' && hamsters[i+1]=='.'){
                hamsters[i+1]='D';
            }
            else if (hamsters[i]=='H' && hamsters[i-1]=='.'){
                hamsters[i-1]='D';
            }
        }
        
        if (hamsters[n-1]=='H' && hamsters[n-2]=='.'){
            hamsters[n-2]='D';
        }
        int count=0;
        for(int i=0; i<n; i++){
            if (hamsters[i]=='D') count++;
        }
        return count;
    }
};