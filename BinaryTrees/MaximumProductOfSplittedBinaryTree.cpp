// 1339

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    long long answer=0;
    const int MOD=1e9+7;
    // mp[i]= excluding this node and the tree under it from rest, so prod=curr_val*(sum-curr_val)
    long long sum(TreeNode* node){
        if (node==nullptr) return 0;
        int ans=node->val;
        ans+=sum(node->left);
        ans+=sum(node->right);
        return ans;
    }
    long long dfs(TreeNode* node, long long s){
        if (node==nullptr) return 0;
        int ans=node->val;
        ans+=dfs(node->left, s);
        ans+=dfs(node->right, s);
        answer=max(answer,((long long)ans* (long long)(s-ans)));
        return ans;
    }
    int maxProduct(TreeNode* root) {
        long long s=sum(root);
        dfs(root, s);
        return answer%MOD;
    }
};