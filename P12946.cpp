#include <bits/stdc++.h>
using namespace std;
int T;
int m[1000];
int n;
int main()
{
    scanf("%d", &T);
    for (int ca = 1; ca <= T; ++ca)
    {
        for (int i = 'A'; i <= 'Z'; ++i)
            scanf("%d", &m[i]);
        set<vector<char>> s;
        scanf("%d", &n);
        bool flag = 0;
        for (int i = 1; i <= n; ++i)
        {
            vector<char> now;
            string ss;
            cin >> ss;
            for (char c : ss)
            {
                if (c < 'A' || c > 'Z')
                    break;
                now.push_back(m[c]);
            }
            if (s.find(now) != s.end())
                flag = 1;
            else
                s.insert(now);
        }
        if (flag)
            printf("Case #%d: YES\n", ca);
        else
            printf("Case #%d: NO\n", ca);
    }
    return 0;
}