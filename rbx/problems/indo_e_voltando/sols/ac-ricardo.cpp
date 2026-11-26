#include <bits/stdc++.h>

#define pb push_back

using namespace std;

typedef pair<int, int> ii;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int n, ini;
    cin >> n >> ini;
    stack<int> S;
    while (n--) {
        string s;
        int ano;
        cin >> s >> ano;
        if (s[0]=='I')
            S.push(ano);
        else {
            while (ano > 0 and !S.empty()) {
                S.pop();
                ano--;
            }
        }
        if (S.empty())
            cout << ini << endl;
        else
            cout << S.top() << endl;
    }

    return 0;
}
