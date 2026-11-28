#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int a;
    cin >> a;
    bool sim = false;
    if (a%100 == 0 and a%400==0) sim=true;
//    if (a%100 != 0 and a%4==0) sim=true;
    cout << (sim ? "Sim" : "Nao");

    return 0;
}
