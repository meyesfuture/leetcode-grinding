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

    vector<int> w1;
    vector<int> w2;
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        if(root1 == NULL && root2 == NULL){
            return true;
        }
        if(root1 == NULL || root2 == NULL){
            return false;
        }
        compute(root1);
        compute2(root2);

        if(w1.size() != w2.size()){
            return false;
        }

        for(int i=0;i<w1.size();i++){
            if(w1[i] != w2[i]){
                return false;
            }
        }

        return true;
    }

    void compute(TreeNode* root){

        if(root->left != NULL){
            compute(root->left);
        }
        if(root->left == NULL && root->right == NULL){
            w1.push_back(root->val);
        }
        if(root->right != NULL){
            compute(root->right);
        }
    }

    void compute2(TreeNode* root){

        if(root->left != NULL){
            compute2(root->left);
        }
        if(root->left == NULL && root->right == NULL){
            w2.push_back(root->val);
        }
        if(root->right != NULL){
            compute2(root->right);
        }
    }
};