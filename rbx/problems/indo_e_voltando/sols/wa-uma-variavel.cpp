// Guarda só o ano atual e o anterior.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, a;
    cin >> n >> a;
    int atual = a, anterior = a;
    while (n--) {
        char op;
        int x;
        cin >> op >> x;
        if (op == 'I') {
            anterior = atual;
            atual = x;
        } else {
            atual = anterior;
        }
        cout << atual << '\n';
    }
}
