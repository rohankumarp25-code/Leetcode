/*
Problem: Frog Jump (GeeksforGeeks)

Difficulty: Medium

My Approach:
Used space-optimized bottom-up Dynamic Programming (tabulation) to find the minimum energy cost to reach the last stair. Since each state only depends on the previous two stairs (i - 1 and i - 2), replaced the full DP array with three rolling variables: prev2, prev, and curr. At each step i from 2 to n, took the minimum cost of jumping from i - 1 or i - 2 and shifted the variables forward.

Key Concepts:
- Dynamic Programming (1D Tabulation)
- Space optimization (rolling variables)
- State transition recurrence
- Absolute difference cost calculation
- Edge case handling (n == 0)

Time Complexity: O(n) (single pass from index 2 to n)

Auxiliary Space Complexity: O(1) (uses only three integer variables)

What I Learned:
When a 1D DP recurrence only looks back a fixed number of steps (dp[i-1] and dp[i-2]), you can drop the O(n) DP array entirely and maintain constant O(1) auxiliary space with rolling variables.

Future Improvement:
Move the if (n == 0) return 0; base-case check before accessing heights[1] so single-element inputs never trigger an out-of-bounds memory read.

Revision Note:
If n == 0 return 0 → prev2 = 0, prev = |h[1] - h[0]| → loop i = 2..n: curr = min(prev + |h[i]-h[i-1]|, prev2 + |h[i]-h[i-2]|) → shift prev2, prev → return prev.
*/

class Solution {
  public:
  int calc(int n,vector<int>& heights){
      int prev2=0;
      int prev=abs(heights[1] - heights[0]);
      int curr=0;
      for(int i=2;i<=n;i++){
          curr=min(prev+abs(heights[i] - heights[i-1]),prev2+abs(heights[i] - heights[i-2]));
          prev2=prev;
          prev=curr;
      }
      if(n==0)
      prev=0;

         return prev;
     }
    int minCost(vector<int>& height) {
        // Code here
        int size=height.size()-1;
                return calc(size, height);
    }
};