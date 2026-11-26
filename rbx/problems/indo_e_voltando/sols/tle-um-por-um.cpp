// Roda K vezes tentando desempilhar, mesmo com o histórico vazio.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, a;
    cin >> n >> a;
    vector<int> pilha = {a};
    while (n--) {
        char op;
        int x;
        cin >> op >> x;
        if (op == 'I') {
            pilha.push_back(x);
        } else {
            for (int k = 0; k < x; k++)
                if (pilha.size() > 1) pilha.pop_back();
        }
        cout << pilha.back() << '\n';
    }
}
