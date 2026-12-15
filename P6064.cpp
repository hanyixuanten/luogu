#include <bits/stdc++.h>
using namespace std;
int n, b;
int a[4005];
int f[2][4005][2];
int main()
{
    scanf("%d%d", &n, &b);
    for (int i = 1; i <= n; ++i)
        scanf("%d", &a[i]);
    memset(f, -0x7f, sizeof f);
    f[1][0][0] = 0;
    f[1][1][1] = 0;
    for (int i = 2; i <= n; ++i)
    {
        f[i & 1][0][0] = 0;
        f[i & 1][0][1] = -0x7f7f7f7f;
        for (int j = 1; j <= b; ++j)
        {
            f[i & 1][j][0] = max(f[(i - 1) & 1][j][0], f[(i - 1) & 1][j][1]);
            f[i & 1][j][1] = max(f[(i - 1) & 1][j - 1][0], f[(i - 1) & 1][j - 1][1] + a[i]);
        }
    }
    int ans0 = max(f[n & 1][b][0], f[n & 1][b][1]);
    memset(f, -0x7f, sizeof f);
    f[1][0][0] = 0;
    f[1][1][1] = a[1];
    for (int i = 2; i <= n; ++i)
    {
        f[i & 1][0][0] = 0;
        f[i & 1][0][1] = -0x7f7f7f7f;
        for (int j = 1; j <= b; ++j)
        {
            f[i & 1][j][0] = max(f[(i - 1) & 1][j][0], f[(i - 1) & 1][j][1]);
            f[i & 1][j][1] = max(f[(i - 1) & 1][j - 1][0], f[(i - 1) & 1][j - 1][1] + a[i]);
        }
    }
    printf("%d\n", max(ans0, f[n & 1][b][1]));
    return 0;
}