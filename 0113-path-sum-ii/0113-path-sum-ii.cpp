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
    void dfs(TreeNode* root,int targetSum,vector<vector<int>> &ans,int sum,vector<int> temp){
        sum+=root->val;
        temp.push_back(root->val);
        if(root->left==NULL && root->right==NULL){
            if(sum==targetSum){
                ans.push_back(temp);
            }
            return;
        }
        if(root->left!=NULL){
            dfs(root->left,targetSum,ans,sum,temp);
        }
        if(root->right!=NULL){
            dfs(root->right,targetSum,ans,sum,temp);
        }
        temp.pop_back();
        sum-=root->val;
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        if(root==NULL){
            return ans;
        }
        vector<int> temp;
        int sum=0;
        dfs(root,targetSum,ans,sum,temp);
        return ans;
    }
};