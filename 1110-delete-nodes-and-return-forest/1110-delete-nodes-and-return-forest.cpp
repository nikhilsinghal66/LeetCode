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
    TreeNode* dfs(TreeNode* root,vector<TreeNode*> &ans,unordered_map<int,int> &mpp){
        if(root==NULL){
            return root;
        }
        root->left=dfs(root->left,ans,mpp);
        root->right=dfs(root->right,ans,mpp);
        if(mpp.find(root->val)!=mpp.end()){
            if(root->left!=NULL){
                ans.push_back(root->left);
            }
            if(root->right!=NULL){
                ans.push_back(root->right);
            }
            return NULL;
        }
        return root;
    }

    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        unordered_map<int,int> mpp;
        for(auto it:to_delete){
            mpp[it]++;
        }
        vector<TreeNode*> ans;
        if(dfs(root,ans,mpp)!=NULL){
            ans.push_back(root);
        }
        return ans;
    }
};