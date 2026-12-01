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
    int maxLevelSum(TreeNode* root) {
        int max_level = 1;
        long max_sum = root->val;
        queue<TreeNode*> q;
        q.push(root);
        int lvl = 0;
        while(!q.empty()){
            int lvl_size = q.size();
            long currsum = 0;
            lvl++;
            while(lvl_size--){
                TreeNode* x = q.front();
                q.pop();

                if(x->left != NULL){
                    q.push(x->left);
                }
                if(x->right != NULL){
                    q.push(x->right);
                }

                currsum += x->val;

            }

            if(currsum > max_sum){
                max_sum = currsum;
                max_level = lvl;
            }
        }

        return max_level;
    }
};