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
    int getheight(TreeNode* root){
    if(root == NULL){
        return 0;
    }
    int leftDepth = getheight(root->left);
    int rightDepth = getheight(root->right);
    int ans = max(leftDepth, rightDepth)+1;
    return ans;

    }
    bool isBalanced(TreeNode* root) {
        if(root == NULL){
            return true ;
        }
        //currentnode
        int leftheight = getheight(root->left);
        int rightheight = getheight(root->right);
        int absdiff = abs(leftheight - rightheight);
        if(absdiff >1){
            return false;
        }
        else{
         //leftans
         bool leftAns = isBalanced(root->left);
        //rightans
        bool rightAns = isBalanced(root->right);
        if(leftAns == true && rightAns == true){
            return true;
        }
        else{
            return false;
        }

        }
       
    }
};