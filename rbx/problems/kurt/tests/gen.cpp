#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXA = 1000000000;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = atoi(argv[1]);
    int m = atoi(argv[2]);
    int q = atoi(argv[3]);
    string qmode = argv[4];
    string vmode = argv[5];

    ll cnt = 1LL * n * m;
    if (cnt > 1000000) quitf(_fail, "N*M grande demais");

    vector<int> a(cnt);
    if (vmode == "sparse") {
        ll slack = MAXA - cnt;
        ll maxExtra = slack / cnt;
        ll cur = 0;
        for (ll i = 0; i < cnt; i++) {
            cur += 1 + rnd.next(0LL, maxExtra);
            a[i] = (int)cur;
        }
    } else {
        ll start;
        if (vmode == "dense") start = rnd.next(1LL, (ll)MAXA - cnt + 1);
        else if (vmode == "denselo") start = 1;
        else if (vmode == "densehi") start = MAXA - cnt + 1;
        else quitf(_fail, "vmode desconhecido");
        for (ll i = 0; i < cnt; i++) a[i] = (int)(start + i);
    }

    int first = a[0], last = a[cnt - 1];

    auto qRand = [&]() { return rnd.next(1, MAXA); };
    auto qHit = [&]() { return a[rnd.next(0, (int)cnt - 1)]; };
    auto qNear = [&]() {
        int c = a[rnd.next(0, (int)cnt - 1)];
        int v = rnd.next(0, 1) ? c + 1 : c - 1;
        if (v < 1 || v > MAXA) v = c;
        return v;
    };
    auto qEnd = [&]() { return last < MAXA ? rnd.next(last + 1, MAXA) : last; };
    auto qStart = [&]() { return rnd.next(1, first); };

    vector<int> qs(q);
    for (int i = 0; i < q; i++) {
        if (qmode == "rand") qs[i] = qRand();
        else if (qmode == "hit") qs[i] = qHit();
        else if (qmode == "near") qs[i] = qNear();
        else if (qmode == "end") qs[i] = qEnd();
        else if (qmode == "start") qs[i] = qStart();
        else if (qmode == "mix") {
            int t = rnd.next(0, 4);
            qs[i] = t == 0 ? qRand() : t == 1 ? qHit() : t == 2 ? qNear() : t == 3 ? qEnd() : qStart();
        } else quitf(_fail, "qmode desconhecido");
    }

    printf("%d %d %d\n", n, m, q);
    string out;
    out.reserve(cnt * 11 + q * 11 + 64);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (j) out += ' ';
            out += to_string(a[1LL * i * m + j]);
        }
        out += '\n';
    }
    for (int i = 0; i < q; i++) {
        if (i) out += ' ';
        out += to_string(qs[i]);
    }
    out += '\n';
    fputs(out.c_str(), stdout);
}