#include <bits/stdc++.h>
using namespace std;
int n;
int a[305];
int f[305][305];
int main()
{
    scanf("%d", &n);
    memset(f, 0x3f, sizeof f);
    for (int i = 1; i <= n; ++i)
    {
        scanf("%d", &a[i]);
        a[i] += a[i - 1];
        f[i][i] = 0;
    }
    for(int l = 1; l <= n; ++l) {
        for(int i = 1; i + l - 1 <= n; ++i) {
            int j = i + l - 1;
            for(int k = i; k < j; ++k) {
                f[i][j] = min(f[i][j], f[i][k] + f[k + 1][j] + a[j] - a[i - 1]);
            }
        }
    }
    printf("%d\n", f[1][n]);
    return 0;
}