// PD O(N^2): melhor[i] = 1 + maior melhor[j] entre os momentos j que terminam
// antes de i começar.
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

    vector<int> melhor(n, 1);
    int resp = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++)
            if (m[j].first < m[i].second) melhor[i] = max(melhor[i], melhor[j] + 1);
        resp = max(resp, melhor[i]);
    }
    cout << resp << '\n';
}
