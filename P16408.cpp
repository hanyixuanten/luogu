#include <bits/stdc++.h>
using namespace std;
int n;
int p[1005];
int main()
{
    cin >> n;
    for (int i = 1; i <= n; ++i)
    {
        cout << "? 1 " << n << endl;
        string s;
        cin >> s;
        for (int j = 0; j < n; ++j)
        {
            if (s[j] == '1')
                p[(i + j) % n + 1] = j + 1;
        }
    }

    for (int i = n; i > 1; i--)
    {
        int pos = 0;
        for (int j = 1; j <= n; j++)
        {
            if (p[j] == i)
            {
                pos = j;
                break;
            }
        }
        cout << "? " << pos << ' ' << i << endl;
        for (int j = pos; j <= i - 1; j++)
            p[j] = p[j + 1];
        p[i] = i;
    }
    cout << '!' << endl;
    return 0;
}