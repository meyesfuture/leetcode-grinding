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
    int sumNumbers(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        return compute(root,0);
    }

    int compute(TreeNode* root, int num){
        int ls = 0,rs = 0;
        if(root == NULL){
            return num;
        }

        num = num*10 + root->val;

        if(root->left == NULL && root->right == NULL){
            return num;
        }

        if(root->left != NULL){
            ls = compute(root->left,num);
        }

        if(root->right != NULL){
            rs = compute(root->right,num);
        }

        return ls + rs;
    }
};