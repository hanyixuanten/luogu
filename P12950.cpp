#include <bits/stdc++.h>
using namespace std;
int T;
int f[2005][3][3];
inline int conv(char c) { return (c == 'R') ? 0 : ((c == 'P') ? 1 : 2); }
int main()
{
    scanf("%d", &T);
    for (int ca = 1; ca <= T; ++ca)
    {
        string s;
        cin >> s;
        int n = s.length();
        memset(f, 0x3f, sizeof f);
        for (int sta = 0; sta < 3; ++sta)
        {
            f[0][sta][sta] = (sta != conv(s[0]));
            for (int i = 1; i < n; ++i)
            {
                for (int j = 0; j < 3; ++j)
                {
                    for (int p = 0; p < 3; ++p)
                        if (j == p)
                            continue;
                        else
                            f[i][j][sta] = min(f[i][j][sta], f[i - 1][p][sta] + (j != conv(s[i])));
                }
            }
        }

        printf("Case #%d: %d\n", ca, min({f[n - 1][0][1], f[n - 1][0][2], f[n - 1][1][0], f[n - 1][1][2], f[n - 1][2][0], f[n - 1][2][1]}));
    }
    return 0;
}