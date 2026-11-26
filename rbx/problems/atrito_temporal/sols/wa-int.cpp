// Somas de prefixo em int: estoura quando a soma passa de 2^31 - 1.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> pref(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        int t;
        cin >> t;
        pref[i] = pref[i - 1] + t;
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        cout << pref[b] - pref[a - 1] << '\n';
    }
}
