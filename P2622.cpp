#include <bits/stdc++.h>
using namespace std;
int n, m;
int a[105][15];
int f[2000];
int main()
{
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= m; ++i)
    {
        for (int j = 1; j <= n; ++j)
        {
            scanf("%d", &a[i][j]);
        }
    }
    memset(f, 0x7f, sizeof f);
    f[0] = 0;
    for (int s = 1; s <= m; ++s) // 100
    {
        for (int j = 0; j < (1 << n); ++j) // 1000
        {
            for (int k = 1; k <= m; ++k) // 100
            {
                int aa = j;
                for (int i = 1; i <= n; ++i)
                {
                    if (a[k][i] == 1 && !(aa & (1 << (i - 1))))
                        aa ^= (1 << (i - 1));
                    if (a[k][i] == -1 && (aa & (1 << (i - 1))))
                        aa ^= (1 << (i - 1));
                }
                f[aa] = min(f[aa], f[j] + 1);
            }
        }
    }
    printf("%d\n", (f[(1 << n) - 1]) > m ? -1 : f[(1 << n) - 1]);
    return 0;
}