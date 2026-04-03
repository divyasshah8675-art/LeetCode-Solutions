/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

void inorder(struct TreeNode* root, int* arr, int* index) {
    if (root == NULL) return;

    arr[(*index)++] = root->val;
    inorder(root->left, arr, index);
    inorder(root->right, arr, index);
}

int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int* result = (int*)malloc(10000 * sizeof(int)); 
    *returnSize = 0;

    inorder(root, result, returnSize);

    return result;
}
