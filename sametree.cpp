/*
Problem: Same Tree (LeetCode 100)

Difficulty: Easy

My Approach:
Used simultaneous preorder DFS traversal on both binary trees p and q, tracking equality with a pass-by-reference flag initialized to 1. At each step, checked if exactly one node is null (structural mismatch → set flag to 0 and return), if both are null (return), or if their values differ (value mismatch → set flag to 0). Then recursively checked the left and right subtrees of both trees.

Key Concepts:
- Binary tree traversal (DFS / Preorder)
- Simultaneous traversal of two trees
- Structural vs. value equality checks
- Pass-by-reference state tracking (flag)
- Base case handling for null pointers

Time Complexity: O(min(n, m)) worst-case O(n) (every node pair is visited; currently does not short-circuit remaining calls once flag becomes 0)

Auxiliary Space Complexity: O(h) (recursion stack space, where h is the height of the tree; O(n) worst case for a skewed tree, O(log n) for a balanced tree)

What I Learned:
Checking structural mismatch (one null, one non-null) before dereferencing node values prevents null-pointer errors and cleanly separates shape equality from value equality.

Future Improvement:
Return a bool directly from the recursive function instead of passing a flag by reference so the traversal short-circuits immediately on the first mismatch (avoiding unnecessary calls to the rest of the tree).

Revision Note:
One null → false; both null → true; values differ → false → recurse left(p, q) && right(p, q).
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
void pre1(TreeNode* p, TreeNode* q,int& flag){
     if(!q&&p||q&&!p){
     flag=0;
     return;
     }
     if(!q&&!p)
     return;
     if(q->val!=p->val)
     flag=0;
     pre1(p->left,q->left,flag);
     pre1(p->right,q->right,flag);
}
    bool isSameTree(TreeNode* p, TreeNode* q) {
     int flag=1;
     pre1(p,q,flag);
     return flag;
    }
};