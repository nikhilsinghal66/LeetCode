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
    void dfs(int tempSum, TreeNode* root,int &total){
        if(root==NULL){
            return;
        }
        tempSum=tempSum*10+root->val;
        if(root->left==NULL && root->right==NULL){
            total+=tempSum;
            return;
        }
        if(root->left!=NULL){
            dfs(tempSum,root->left,total);
        }
        if(root->right!=NULL){
            dfs(tempSum,root->right,total);
        }
    }

    int sumNumbers(TreeNode* root) {
        int tempSum=0;
        int total=0;
        dfs(tempSum,root,total);
        return total;
    }
};