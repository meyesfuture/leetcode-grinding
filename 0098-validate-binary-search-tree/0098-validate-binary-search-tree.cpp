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
    bool isValidBST(TreeNode* root) {
        bool isleft = true, isright = true, isroot = true;
        if(root == NULL){
            return true;
        }
        if(root->left != NULL){
            isleft = compute(root->left, LLONG_MIN, root->val);
        }
        if(root->right != NULL){
            isright = compute(root->right, root->val, LLONG_MAX);
        }

        return isleft && isright && isroot;
    }

    bool compute(TreeNode* root, long long min_num, long long max_num){
        bool isleft = true, isright = true, isroot = true;
        if(root == NULL){
            return true;
        }
        if(root->left != NULL){
            isleft = compute(root->left, min_num, root->val);
        }
        if(root->right != NULL){
            isright = compute(root->right, root->val, max_num);
        }

        if(!(root->val < max_num && root->val > min_num)){
            isroot = false;
        }

        return isleft && isright && isroot;
    }
};