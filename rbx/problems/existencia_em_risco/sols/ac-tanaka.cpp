#include <bits/stdc++.h>

#define F first
#define S second
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);

    int n;
    cin >> n;
    int ans = 100;
    for(int i = 0; i < n; i++) {
        char c;
        cin >> c;
        if(c == 'B') {
            int x;
            cin >> x;
            ans -= x;
            if(ans <= 0) {
                cout << "ERASED" << endl;
                return 0;
            }
        } else if(c == 'G') {
            int x;
            cin >> x;
            ans = min(100, ans+x);
        } else {
            ans = min(100, 2*ans);
        }
    }

    cout << "BACK TO THE FUTURE " << ans << endl;


    return 0;
}
