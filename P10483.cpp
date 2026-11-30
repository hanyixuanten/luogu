#include <bits/stdc++.h>
using namespace std;
int n, w;
int a[20];
int b[20];
int minans = 25;
void dfs(int now, int c)
{
    if (c >= minans)
        return;
    if (now > n)
    {
        minans = min(minans, c);
        return;
    }
    for (int i = 1; i <= c; ++i)
    {
        if (b[i] + a[now] <= w)
        {
            b[i] += a[now], dfs(now + 1, c), b[i] -= a[now];
        }
    }
    b[c + 1] += a[now], dfs(now + 1, c + 1), b[c + 1] -= a[now];
}
int main()
{
    scanf("%d%d", &n, &w);
    for (int i = 1; i <= n; ++i)
    {
        scanf("%d", &a[i]);
    }
    sort(a + 1, a + n + 1, [](int x, int y)
         { return x > y; });
    dfs(1, 0);
    printf("%d\n", minans);
    return 0;
}