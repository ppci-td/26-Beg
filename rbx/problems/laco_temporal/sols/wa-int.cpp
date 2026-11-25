// Lê K em int.
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> p(n + 1);
    for (int i = 1; i <= n; i++) cin >> p[i];

    vector<int> quando(n + 1, -1);
    int v = 1, t = 0;
    while (t < k && quando[v] == -1) {
        quando[v] = t;
        v = p[v];
        t++;
    }
    if (t < k) {
        int r = (k - t) % (t - quando[v]);
        while (r--) v = p[v];
    }
    cout << v << '\n';
}
