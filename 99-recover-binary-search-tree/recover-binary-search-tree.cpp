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
    TreeNode*first =0;
    TreeNode*second =0;
    TreeNode*prev =0;

    void inorder(TreeNode*root){
        if(!root)return;
        inorder (root->left);
        //voilation
        if(prev && root->val <prev->val){
            if(!first) first = prev;
            second = root;
        }
        prev = root;

        inorder(root->right);
    }
public:
    void recoverTree(TreeNode* root) {
        inorder(root);

        if(first && second){
            swap(first->val, second->val);
        }
    }
};