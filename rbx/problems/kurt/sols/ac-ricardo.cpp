#include <bits/stdc++.h>

#define pb push_back

using namespace std;

typedef pair<int, int> ii;
typedef pair<int, ii> i3;

int n, m, q, N;
i3 v[1000010];

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n >> m >> q;
    N=0;
    for (int i=1;i<=n;i++)
        for (int j=1;j<=m;j++) {
            int t;
            cin >> t;
            v[N++] = i3(t,ii(i,j));
        }
    while (q--) {
        int x;
        cin >> x;
        int pos = lower_bound(v,v+N, i3(x,ii(-1,-1)))-v;
        if (pos == N)
            cout << "FIM DO TEMPO" << endl;
        else
            cout << v[pos].second.first << " " << v[pos].second.second << endl;
    }


    return 0;
}
