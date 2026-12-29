/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int maxDiff(struct TreeNode* root, int min, int max){
    if(root == NULL){
        return max - min;
    }

    if(root->val < min){
        min = root->val;
    }
    if(root->val > max){
        max = root -> val;
    }

    int left = maxDiff(root->left, min , max);
    int right = maxDiff(root->right, min, max);

    return left > right ? left : right;
}
int maxAncestorDiff(struct TreeNode* root) {
    return maxDiff(root, root->val, root->val);
}