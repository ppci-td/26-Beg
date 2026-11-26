#include <bits/stdc++.h>

#define pb push_back

using namespace std;

typedef pair<int, int> ii;

int n;
ii v[200020];

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++) {
        int l, r;
        cin >> l >> r;
        v[i] = ii(r,l);
    }
    sort(v,v+n);
    int tot=0, atu=0;
    for (int i=0;i<n;i++) {
        if (v[i].second > atu) {
            tot++;
            atu = v[i].first;
        }
    }
    cout << tot << endl;


    return 0;
}
