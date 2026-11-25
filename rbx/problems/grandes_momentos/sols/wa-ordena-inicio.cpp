// Guloso pelo momento que começa primeiro.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<pair<int, int>> m(n);
    for (auto &[s, e] : m) cin >> s >> e;
    sort(m.begin(), m.end());

    int ultimo = 0, resp = 0;
    for (auto [s, e] : m) {
        if (s > ultimo) {
            resp++;
            ultimo = e;
        }
    }
    cout << resp << '\n';
}
