#include <bits/stdc++.h>

#define pb push_back

using namespace std;

typedef pair<int, int> ii;
typedef pair<int, ii> i3;

int n, m, q, N;
i3 v[1000010];

int main() {

    scanf("%d %d %d", &n, &m, &q);
    N=0;
    for (int i=1;i<=n;i++)
        for (int j=1;j<=m;j++) {
            int t;
            scanf("%d",&t);
            v[N++] = i3(t,ii(i,j));
        }
    while (q--) {
        int x;
        scanf("%d", &x);
        int pos = -1;
        for (int i=0;i<N;i++)
            if (v[i].first >= x) {
                pos = i;
                break;
            }
        if (pos == -1)
            printf("FIM DO TEMPO\n");
        else
            printf("%d %d\n", v[pos].second.first, v[pos].second.second);
    }


    return 0;
}
