// Esquece que a viagem pode ir para o passado (a > b).
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<ll> pref(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        ll t;
        cin >> t;
        pref[i] = pref[i - 1] + t;
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << pref[b] - pref[a - 1] << '\n';
    }
}
