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

    int q, ini;
    cin >> q >> ini;
    stack<int> stk;
    int cur = ini;
    for(int i = 0; i < q; i++) {
        char c;
        int x;
        cin >> c >> x;
        if(c == 'I') {
            stk.push(cur);
            cur = x;
        } else {
            for(int j = 0; j < x; j++) {
                if(stk.empty()) {
                    cur = ini;
                    break;
                } else {
                    cur = stk.top();
                    stk.pop();
                }
            }
        }
        cout << cur << endl;
    }

    return 0;
}