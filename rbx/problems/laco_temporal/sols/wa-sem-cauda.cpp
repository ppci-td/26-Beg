// Acha o tamanho do ciclo certo, mas supõe que ele começa no ano 1.
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    ll k;
    cin >> n >> k;
    vector<int> p(n + 1);
    for (int i = 1; i <= n; i++) cin >> p[i];

    vector<ll> quando(n + 1, -1);
    int v = 1;
    ll t = 0;
    while (t < k && quando[v] == -1) {
        quando[v] = t;
        v = p[v];
        t++;
    }
    if (t < k) {
        ll c = t - quando[v];
        ll r = k % c;
        v = 1;
        while (r--) v = p[v];
    }
    cout << v << '\n';
}
