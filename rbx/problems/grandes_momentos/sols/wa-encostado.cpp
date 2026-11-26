// Guloso certo, mas deixa assistir a um momento que começa no ano em que o
// anterior termina.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<pair<int, int>> m(n);
    for (auto &[e, s] : m) cin >> s >> e;
    sort(m.begin(), m.end());

    int ultimo = 0, resp = 0;
    for (auto [e, s] : m) {
        if (s >= ultimo) {
            resp++;
            ultimo = e;
        }
    }
    cout << resp << '\n';
}
