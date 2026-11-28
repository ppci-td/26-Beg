#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int a, b, d;
    cin >> a >> b >> d;
    if (b >= a and b-a <= d)
        cout << "Sim" << endl;
    else if (a >= b and a-b <= d)
        cout << "Sim" << endl;
    else
        cout << "Nao" << endl;

    return 0;
}
