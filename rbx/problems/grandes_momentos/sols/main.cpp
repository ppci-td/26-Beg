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
    vector<pair<int, int>> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i].second >> a[i].first;
    }
    sort(a.begin(), a.end());
    int ans = 0, ult = 0;
    for(int i = 0; i < n; i++) {
        if(a[i].second > ult) {
            ans++;
            ult = a[i].first;
        } 
    }
    cout << ans << endl;
        

    return 0;
}