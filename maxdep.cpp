/*
Problem: Maximum Depth of Binary Tree (LeetCode 104)

Difficulty: Easy

My Approach:
Used top-down DFS recursion to track the current depth (level) starting from 0 at the root. For each node, recursively traversed its right and left subtrees with level + 1. Whenever a null pointer is reached, updated maxlev with the maximum depth seen so far.

Key Concepts:
- Binary tree traversal (DFS)
- Top-down recursion
- Pass-by-reference state tracking (maxlev)
- Depth / level counting
- Base case handling (null node)

Time Complexity: O(n) (every node is visited once)

Auxiliary Space Complexity: O(h) (recursion stack space, where h is tree height; O(n) worst case for a skewed tree, O(log n) for a balanced tree)

What I Learned:
Tracking depth top-down via a reference variable works cleanly because reaching a null child after traversing a leaf naturally records the exact node count along that root-to-leaf path (starting from level = 0 at root).

Future Improvement:
Compare this top-down DFS with the bottom-up recursive formulation (1 + max(leftDepth, rightDepth)) and iterative BFS (level-order traversal using a queue) to strengthen tree traversal intuition.

Revision Note:
Start at level = 0 → recurse right & left with level + 1 → on null, maxlev = max(level, maxlev) → return maxlev.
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
void traverse(TreeNode* root,int level,int& maxlev){
    if(!root){
        maxlev=max(level,maxlev);
        return;
    }
     traverse(root->right,level+1,maxlev);
     traverse(root->left,level+1,maxlev);
}
    int maxDepth(TreeNode* root) {
        int level=0;
        int maxlev=0;
    traverse(root,level,maxlev);
        return maxlev;
    }
};