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
    void dfs(int targetSum,TreeNode* root,unordered_map<long long,int> &mpp,long long sum,int &total){
        sum+=root->val;
        long long value=sum-targetSum;
        if(mpp.find(value)!=mpp.end()){
            total+=mpp[value];
        }
        mpp[sum]++;
        if(root->left!=NULL){
            dfs(targetSum,root->left,mpp,sum,total);
        }
        if(root->right!=NULL){
            dfs(targetSum,root->right,mpp,sum,total);
        }
        mpp[sum]--;
        sum-=root->val;
    }

    int pathSum(TreeNode* root, int targetSum) {
        if(root==NULL){
            return 0;
        }
        unordered_map<long long,int> mpp;
        long long sum=0;
        int total=0;
        mpp[0]=1;
        dfs(targetSum,root,mpp,sum,total);
        return total;
    }
};