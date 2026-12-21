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
    TreeNode* dfs(TreeNode* root,int val){
        if(root==NULL){
            return NULL;
        }
        if(root->val < val ){
            if(dfs(root->right,val)==NULL){
                root->right=new TreeNode(val);
            }
        }
        if(root->val>val){
            if(dfs(root->left,val)==NULL){
                root->left=new TreeNode(val);
            }
        }
        return root;
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root==NULL){
            return root=new TreeNode(val);
        }
        root=dfs(root,val);
        return root;
    }
};