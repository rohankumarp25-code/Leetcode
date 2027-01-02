1class Solution {
2public:
3    int uniquePaths(int m, int n) {
4        long long ans=1;
5        int j=1;
6        for(int i=max(m,n);i<m+n-1;i++){
7            ans=(ans*i)/j;
8            j++;
9        }
10        int k=ans;
11        return k;
12    }
13};