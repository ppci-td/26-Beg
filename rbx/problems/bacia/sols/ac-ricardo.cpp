#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int v[22];
    v[0]=3;
    v[1]=4;
    v[2]=5;
    v[3]=6;
    v[4]=7;
    v[5]=8;
    v[6]=9;
    v[7]=1;
    v[8]=1;
    v[9]=2;
    v[10]=3;
    v[11]=5;
    v[12]=8;
    v[13]=13;
    v[14]=2;
    v[15]=3;
    v[16]=5;
    v[17]=7;
    v[18]=11;
    v[19]=13;
    v[20]=17;
    v[21]=19;

    int p;
    cin >> p;
    cout << v[p] << endl;

    return 0;
}
