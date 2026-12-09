#include <bits/stdc++.h>
using namespace std;
long long dp[305][305];
const int mod = 1000000000;
string s;
int main()
{
    cin >> s;
    for (int i = 0; i < s.length(); ++i)
        dp[i][i] = 1;
    for (int len = 1; len < s.length(); ++len)
    {
        for (int start = 0; start + len < s.length(); ++start)
        {
            int end = start + len;
            if (s[start] != s[end])
                continue;
            for (int mid = start + 1; mid <= end - 1; ++mid)
            {
                if (s[mid] != s[start])
                    continue;
                dp[start][end] += dp[start][mid] * dp[mid + 1][end - 1];
                dp[start][end] %= mod;
            }
            dp[start][end] += dp[start + 1][end - 1];
            dp[start][end] %= mod;
        }
    }
    printf("%lld\n", dp[0][s.length() - 1]);
    return 0;
}