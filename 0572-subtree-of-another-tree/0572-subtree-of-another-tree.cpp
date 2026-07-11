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
    bool isSametree(TreeNode* root, TreeNode* subroot){
        if(root==nullptr&&subroot==nullptr) return true;
        else if (root==nullptr&&subroot!=nullptr) return false;
        else if (root!=nullptr&&subroot==nullptr) return false;
        else if(root->val!=subroot->val) return false;
        else return isSametree(root->left,subroot->left)&&isSametree(root->right,subroot->right);
    }

    bool isSubtree(TreeNode* root, TreeNode* subroot) {

        if(root==nullptr) return false;
        else if(subroot==nullptr) return true;
        bool ans=false;

        if(root->val!=subroot->val) {
             return isSubtree(root->left,subroot)||isSubtree(root->right,subroot);
        }
        else {
            if(!isSametree(root,subroot)){
                return isSubtree(root->left,subroot)||isSubtree(root->right,subroot);
            }
             else return isSametree(root,subroot);
        }
         
    }
};