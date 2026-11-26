// Soma ano a ano em cada viagem: O(N * Q).
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<ll> t(n + 1);
    for (int i = 1; i <= n; i++) cin >> t[i];

    while (q--) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        ll soma = 0;
        for (int i = a; i <= b; i++) soma += t[i];
        cout << soma << '\n';
    }
}
