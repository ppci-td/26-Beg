// salta[j][v] = ano depois de 2^j saltos a partir de v.
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    ll k;
    cin >> n >> k;
    const int LOG = 60;
    vector<vector<int>> salta(LOG, vector<int>(n + 1));
    for (int i = 1; i <= n; i++) cin >> salta[0][i];
    for (int j = 1; j < LOG; j++)
        for (int i = 1; i <= n; i++) salta[j][i] = salta[j - 1][salta[j - 1][i]];

    int v = 1;
    for (int j = 0; j < LOG; j++)
        if (k >> j & 1) v = salta[j][v];
    cout << v << '\n';
}
