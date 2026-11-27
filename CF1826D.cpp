#include <bits/stdc++.h>
using namespace std;
int t;
int n;
int b[100005];
int pre[100005], suf[100005];
int main()
{
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &n);
        for (int i = 1; i <= n; ++i)
            scanf("%d", &b[i]), pre[i] = max(pre[i - 1], b[i] + i);
        suf[n] = b[n] - n;
        for (int i = n - 1; i >= 1; --i)
            suf[i] = max(suf[i + 1], b[i] - i);
        int ans = 0;
        for (int i = 2; i < n; ++i)
            ans = max(ans, pre[i - 1] + b[i] + suf[i + 1]);
        printf("%d\n", ans);
    }
    return 0;
}