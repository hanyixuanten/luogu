#include <bits/stdc++.h>
using namespace std;
int n, m, a[105], c, s;
bitset<100005> f;
int main()
{
    scanf("%d%d", &n, &m);
    while (n)
    {
        for (int i = 0; i < n; ++i)
            scanf("%d", &a[i]);
        s = 0, f.reset(), f[0] = 1;
        for (int i = 0; i < n; ++i)
        {
            scanf("%d", &c);
            for (int j = 0; c > (1 << j); ++j)
                f |= f << (a[i] << j), c -= 1 << j;
            f |= f << (a[i] * c);
        }
        for (int i = 1; i <= m; ++i)
            if (f[i])
                ++s;
        printf("%d\n", s);
        scanf("%d%d", &n, &m);
    }
    return 0;
}
