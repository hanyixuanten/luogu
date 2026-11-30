#include <bits/stdc++.h>
using namespace std;
int n;
int a[3005];
int b[3005];
int f[3005][3005];
int ans = 0;
int main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i <= n; ++i)
    {
        scanf("%d", &b[i]);
    }
    for (int i = 1; i <= n; ++i)
    {
        int v = 0;
        for (int j = 1; j <= n; ++j)
        {
            if (a[i] != b[j])
                f[i][j] = f[i - 1][j];
            else
                f[i][j] = v + 1;
            if (b[j] < a[i])
                v = max(v, f[i - 1][j]);
            ans = max(ans, f[i][j]);
        }
    }
    printf("%d\n", ans);
    return 0;
}