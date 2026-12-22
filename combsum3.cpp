/*
Problem: Combination Sum III

Difficulty: Medium

My Approach:
Used pick-or-not-pick recursion over digits 1 to 9 to build combinations of size k that sum to n. At each index i, branched into skipping i or picking i (decrementing k and reducing n by i). Once k reaches 0, checked if n is 0 to store the valid combination.

Key Concepts:
- Recursion & backtracking
- Pick / not-pick subsequence pattern
- Fixed search space (digits 1–9)
- Base case ordering
- State reduction (k, n)

Time Complexity: O(2^9 * k)

Auxiliary Space Complexity: O(9 * k) (due to passing temp by value; O(k) if passed by reference)

What I Learned:
Base case ordering matters: checking k == 0 before i == 10 is essential so valid combinations that include 9 are recorded instead of prematurely discarded. Passing vectors by value adds unnecessary copy overhead on every recursive call.

Future Improvement:
Pass temp by reference with pop_back() for backtracking, and add early pruning (if n < 0 or i > n return) to cut off dead branches immediately.

Revision Note:
Check k == 0 (push if n == 0) before i == 10 → skip i → pick i (k-1, n-i) → pass temp by reference + prune early.
*/
class Solution {
public:
void calc(int i,int k,int n,vector<int>temp,vector<vector<int>>&ans){ 
    if(k==0){
        if(n==0)
        ans.push_back(temp);
        return;
        }
     if(i==10)
        return;
        calc(i+1,k,n,temp,ans);
        temp.push_back(i);
        calc(i+1,k-1,n-i,temp,ans);

}
    vector<vector<int>> combinationSum3(int k, int n) {
       vector<vector<int>>ans;
       vector<int>temp;
       int i=1;
       calc(i,k,n,temp,ans);
       return ans;
    }
};