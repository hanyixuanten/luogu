#include<bits/stdc++.h>
using namespace std;
int n;
int a[200005];
map<int, int> cnt;
vector<int> di;
int main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i) {
        scanf("%d", &a[i]);
        if(!cnt[a[i]]) di.push_back(a[i]);
        cnt[a[i]]++;
    }
    if(cnt.size() % 2)
        printf("-1\n");
    else
    {
        for(int i : di)
            printf("%d ", i);
        for(pair<int, int> i : cnt)
            for(int j = 1; j < i.second; ++j)
                printf("%d ", i.first);
    }
    return 0;
}