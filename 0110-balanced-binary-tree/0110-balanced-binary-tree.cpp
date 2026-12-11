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
int h1(TreeNode* root1){
    if(root1 == NULL){
        return 0;
    }
    int l = h1(root1->left);
    int r = h2(root1->right);

    return max(l,r)+1;
}
int h2(TreeNode* root2){
    if(root2 == NULL){
        return 0;
    }
    int l = h1(root2->left);
    int r = h2(root2->right);

    return max(l,r)+1;
}
    bool isBalanced(TreeNode* root) {
        if(root == NULL){
            return true;
        }
        TreeNode* l = root->left;
        TreeNode* r = root->right;
        int m = h1(l);
        int n = h2(r);
        if(abs(m-n) > 1){
            return false;
        }
        return isBalanced(root->left) && isBalanced(root->right);
    }
};