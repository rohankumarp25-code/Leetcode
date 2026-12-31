/*
Problem: XOR of Number Range (GeeksforGeeks)

Difficulty: Easy

My Approach:
Reduced the range query [l, r] to XOR(r) ^ XOR(l - 1) using the self-canceling property of XOR. Implemented a helper function XOR(n) that computes the cumulative XOR from 1 to n in O(1) time by observing the repeating pattern modulo 4:
- n % 4 == 0 → n
- n % 4 == 1 → 1
- n % 4 == 2 → n + 1
- n % 4 == 3 → 0

Key Concepts:
- Bit manipulation (XOR)
- Self-cancellation property (a ^ a = 0)
- Prefix XOR range reduction
- Pattern recognition (modulo 4 periodicity)
- Constant-time mathematical observation

Time Complexity: O(1)

Auxiliary Space Complexity: O(1)

What I Learned:
Cumulative XOR from 1 to n repeats strictly in cycles of 4, which eliminates the need to loop through the range. Combined with prefix cancellation (XOR(r) ^ XOR(l - 1)), any contiguous range XOR can be answered in constant time.

Future Improvement:
Handle the edge case when l = 1 (so l - 1 = 0) explicitly by returning 0 for n <= 0 inside XOR(n). Currently, for n = 0, (n % 4 == 0) happens to return 0, and n == 1 and n == 2 are already covered by (n - 1) % 4 == 0 and (n - 2) % 4 == 0, so the four n % 4 cases alone suffice. Also add a default return statement to avoid missing-return compiler warnings.

Revision Note:
Range [l, r] = XOR(r) ^ XOR(l - 1) → check n % 4: 0→n, 1→1, 2→n+1, 3→0.
*/
class Solution {
  public:
  int XOR(int n){
      if(n==1)
      return 1;
      if(n==2)
      return 3;
      if((n+1)%4==0)
      return 0;
      if(n%4==0)
      return n;
      if((n-1)%4==0)
      return 1;
      if((n-2)%4==0)
      return n+1;
  }
    int findXOR(int l, int r) {
        return XOR(r)^XOR(l-1);
    }
};
