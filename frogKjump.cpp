/*
Problem: Frog Jump with K Distance (AtCoder DP Contest B / Code360)

Difficulty: Medium

My Approach:
Converted the top-down memoized solution into bottom-up Dynamic Programming (tabulation) to eliminate recursion stack overhead. Initialized the base cases dp[0] = 0 (returning early if n == 0) and dp[1] = |heights[1] - heights[0]|. Then iterated forward from j = 2 to n, initializing dp[j] to INT_MAX and checking up to k previous stones (j - i >= 0) to store the minimum jump cost directly in dp[j].

Key Concepts:
- Dynamic Programming (1D Tabulation / Bottom-Up)
- Eliminating recursion stack overhead
- Generalized state transition (variable jump distance k)
- Boundary checking (j - i >= 0)
- Minimum cost optimization (INT_MAX sentinel)

Time Complexity: O(n * k) (outer loop runs n times, inner loop runs up to k times)

Auxiliary Space Complexity: O(n) (dp vector only; no recursion stack space)

What I Learned:
Switching from memoization to tabulation keeps the same O(n * k) time complexity while removing the O(n) call stack space, preventing potential stack overflows on large inputs.

Future Improvement:
Fix the typo `return d[n];` to `return dp[n];`. Optionally, start the outer loop at `j = 1` so `dp[1]` is computed by the loop naturally (removing the need for the explicit `dp[1]` line). For further space optimization, the DP array can be reduced to O(k) using a circular buffer/modulo indexing.

Revision Note:
dp[0] = 0 (if n == 0 return 0) → dp[1] = |h[1]-h[0]| → for j = 2..n: dp[j] = INT_MAX, for i = 1..k (j - i >= 0): dp[j] = min(dp[j], dp[j-i] + |h[j]-h[j-i]|) → return dp[n].
*/class Solution {
public:
int calc(int n,vector<int>& heights,int k,vector<int>&dp){
     dp[0]=0;
     if(n==0)
     return 0;
     dp[1]=abs(heights[1] - heights[0]);
    for(int j=2;j<=n;j++){
        dp[j]=INT_MAX;
    for(int i=1;i<=k;i++){
        if((j-i)>=0)
        dp[j]=min(dp[j-i]+abs(heights[j] - heights[j- i]),dp[j]);
    }
    }
    return dp[n];
}
    int frogJump(vector<int>& heights, int k) {
        int size=heights.size()-1;
        vector<int>dp(size+1,-1);
        return calc(size, heights,k,dp);
    }
};
