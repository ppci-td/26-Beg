// Simula os K saltos um por um.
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

    int v = 1;
    for (ll i = 0; i < k; i++) v = p[v];
    cout << v << '\n';
}
