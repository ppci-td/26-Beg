// Guloso pelo momento mais curto: escolhe se não tem ano em comum com nenhum
// dos já escolhidos.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<pair<int, int>> m(n);
    for (auto &[s, e] : m) cin >> s >> e;
    sort(m.begin(), m.end(), [](auto a, auto b) {
        return a.second - a.first < b.second - b.first;
    });

    set<pair<int, int>> escolhidos;  // disjuntos, ordenados pelo início
    for (auto [s, e] : m) {
        auto it = escolhidos.lower_bound({s, INT_MIN});
        if (it != escolhidos.end() && it->first <= e) continue;
        if (it != escolhidos.begin() && prev(it)->second >= s) continue;
        escolhidos.insert({s, e});
    }
    cout << escolhidos.size() << '\n';
}
