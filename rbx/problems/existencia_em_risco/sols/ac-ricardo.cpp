#include <bits/stdc++.h>

#define pb push_back

using namespace std;

typedef pair<int, int> ii;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int n;
    cin >> n;
    int tx = 100;
    for (int i=0;i<n;i++) {
        string s;
        cin >> s;
        if (s[0]=='B') {
            int x;
            cin >> x;
            tx = tx-x;
            if (tx <= 0) {
                cout << "ERASED" << endl;
                return 0;
            }
        } else if (s[0]=='G') {
            int x;
            cin >> x;
            tx = min(tx+x,100);
        } else
            tx = min(2*tx,100);
    }
    cout << "BACK TO THE FUTURE " << tx << endl;

    return 0;
}
