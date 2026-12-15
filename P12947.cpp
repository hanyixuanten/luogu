#include <bits/stdc++.h>
using namespace std;
int T;
int m, r, n;
int a[100005];
int main()
{
    scanf("%d", &T);
    for (int ca = 1; ca <= T; ++ca)
    {
        printf("Case #%d: ", ca);
        scanf("%d%d%d", &m, &r, &n);
        for (int i = 1; i <= n; ++i)
            scanf("%d", &a[i]);
        int ans = 0, mr = 0;
        bool flag = 1;
        for(int i = 1; i <= n; ++i)
        {
            if (a[i] - r > mr)
            {
                flag = 0;
                break;
            }
            while (i + 1 <= n && a[i + 1] - r <= mr)
                i++;
            ans++;
            mr = a[i] + r;
            if(mr >= m) break;
        }
        if (flag && mr >= m)
            printf("%d\n", ans);
        else
            printf("IMPOSSIBLE\n");
    }
    return 0;
}