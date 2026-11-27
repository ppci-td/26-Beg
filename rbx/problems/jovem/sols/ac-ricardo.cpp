#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int n;
    cin >> n;
    int atu=0;
    for (int i=1;i<=n;i++) {
        int t;
        cin >> t;
        atu += t;
        if (atu >= 100) {
            cout << i << endl;
            return 0;
        }
    }
    cout << "LOOP INFINITO" << endl;

    return 0;
}
