#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int a, b;
    cin >> a >> b;
    assert(16 <= a and a <= 100);
    assert(1 <= b and b < a);
    cout << a-b << endl;

    return 0;
}
