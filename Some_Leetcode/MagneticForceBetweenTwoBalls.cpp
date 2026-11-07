// 1552

class Solution {
public:
    int fn(vector<int> & position,int n, int mid, int m){
        int count=1;
        int prev=position[0];
        for(int i=1; i<n; i++){
            if (position[i]-prev>=mid) {
                count++;
                prev=position[i];
            }
            if (count>=m) return true;
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        int n=position.size();
        sort(position.begin(), position.end());
        int left=1;
        int right=position[n-1]-position[0];
        int ans=0;
        while (left<=right){
            int mid=(left+right)/2;
            if (fn(position, n, mid, m)==true){
                ans=mid;
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return ans;
    }
};
/*
class Solution {
public:
    unordered_set<int> ans;
    int count=2;
    // left and right are values of the basket position
    void fn(int m, int left, int right, vector<int>& closest_basket){
        if (left>right) return;
        if (count>=m) return;
        int mid=(left+right)/2;
        if (ans.contains(closest_basket[mid])==false) {
            ans.insert(closest_basket[mid]);
            cout<<closest_basket[mid]<<endl;
            count++;
            fn(m, mid+1, right, closest_basket);
            fn(m, left, mid-1, closest_basket);
        }
    }
    int maxDistance(vector<int>& position, int m) {
        int n=position.size();
        sort(position.begin(), position.end());
        int x=position[n-1];
        vector<int> closest_basket(x+1, 0);
        for (int i:position){
            closest_basket[i]=i;
        }
        int prev=INT_MAX;
        for(int i=0; i<=x; i++){
            if (closest_basket[i]==i){
                prev=closest_basket[i];
            }
            else{
                closest_basket[i]=prev;
            }
        }
        prev=INT_MAX;
        for(int i=x; i>=0; i--){
            if (closest_basket[i]==i){
                prev=closest_basket[i];
            }
            else{
                closest_basket[i]=(min(i-closest_basket[i], prev-i)==prev-i)? prev: closest_basket[i];
            }
        }        
        int left=position[0];
        int right=position[n-1];
        ans.insert(position[0]);
        ans.insert(position[n-1]);
        fn(m, left, right, closest_basket);
        vector<int> v(ans.begin(), ans.end());
        sort(v.begin(), v.end());
        int answer=0;
        int y=v.size();
        for (int i=0; i<y-1; i++){
            answer=max(answer, v[i+1]-v[i]);
        }
        return answer;
    }
};
*/