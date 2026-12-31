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
    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL) return NULL;
        TreeNode* temp = root;
        if(temp->left != NULL && temp->right != NULL){  
            TreeNode* t1 = temp->left;
            temp->left = temp->right;
            temp->right = t1;
            invertTree(temp->left);
            invertTree(temp->right);
        }
        else if(temp->left != NULL){
            temp->right = temp->left;
            temp->left = NULL;
            invertTree(temp->right);

        }
        else{
            temp->left = temp->right;
            temp->right = NULL;
            invertTree(temp->left);
        }
        return root;
    }
};
