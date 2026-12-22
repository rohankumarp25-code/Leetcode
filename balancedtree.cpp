/*
Problem: Balanced Binary Tree (LeetCode 110)

Difficulty: Easy

My Approach:
Used bottom-up DFS recursion (postorder) to compute the height of each subtree while checking balance in a single pass. If either the left or right subtree returns -1 (already unbalanced), or if abs(lh - rh) > 1, propagated -1 upward immediately. Otherwise, returned 1 + max(lh, rh). The tree is balanced if height(root) != -1.

Key Concepts:
- Binary tree traversal (DFS / Postorder)
- Bottom-up recursion
- Sentinel value (-1) for early failure propagation
- Height calculation
- Avoiding redundant subtree recomputation

Time Complexity: O(n) (every node is visited at most once)

Auxiliary Space Complexity: O(h) (recursion stack space, where h is the height of the tree; O(n) worst case for a skewed tree, O(log n) for a balanced tree)

What I Learned:
Using -1 as a sentinel return value combines height calculation and balance verification into one O(n) pass, avoiding the O(n²) overhead of computing heights repeatedly from top-down.

Future Improvement:
Short-circuit the right subtree call immediately if lh == -1 (if (lh == -1) return -1;) so unnecessary traversal of the right side is skipped once the left subtree is found unbalanced.

Revision Note:
Null → 0 → get lh, rh → if either is -1 or |lh - rh| > 1 return -1 → else return 1 + max(lh, rh).
*/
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
int height(TreeNode*root){
    if(!root)
    return 0;
    int lh=height(root->left);
    int rh=height(root->right);
    if(lh==-1||rh==-1)
    return -1;
    if(abs(lh-rh)>1)
    return -1;
    return 1+max(lh,rh);
}
    bool isBalanced(TreeNode* root) {
       
       return height(root)!=-1;
    }
};