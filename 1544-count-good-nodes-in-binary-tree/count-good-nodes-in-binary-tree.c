/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */


int countGood(struct TreeNode* root, int maxVal) {

    if (root == NULL) {
        return 0;
    }

    int count = 0;

    if (root->val >= maxVal) {
        count = 1;
        maxVal = root->val;
    }

    count += countGood(root->left, maxVal);
    count += countGood(root->right, maxVal);

    return count;
}

int goodNodes(struct TreeNode* root) {
    return countGood(root, root->val);
}