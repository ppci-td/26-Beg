#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = atoi(argv[1]);
    string mode = argv[2];
    vector<int> p(n, 0);


    auto spread = [&](int units, int hi) {
        for (int u = 0; u < units; u++) p[rnd.next(0, hi - 1)]++;
    };
    auto fillRandom = [&](int from) {
        for (int i = from; i < n; i++) p[i] = rnd.next(0, 100);
    };

    if (mode == "rand") {
        fillRandom(0);
    } else if (mode == "zeros") {
    } else if (mode == "all100") {
        for (int i = 0; i < n; i++) p[i] = 100;
    } else if (mode == "first") {
        fillRandom(1);
        p[0] = 100;
    } else if (mode == "never") {
        spread(rnd.next(0, 99), n);
    } else if (mode == "never99") {
        spread(99, n);
    } else if (mode == "exact" || mode == "exactlast") {
        int k = (mode == "exact") ? rnd.next(1, n) : n;   
        p[k - 1] = 1;
        spread(99, k);
        fillRandom(k);
    } else if (mode == "over" || mode == "overlast") {
        if (n < 2) quitf(_fail, "over exige N >= 2");
        int k = (mode == "over") ? rnd.next(2, n) : n;
        int s = rnd.next(1, 99);                        
        spread(s, k - 1);
        p[k - 1] = rnd.next(101 - s, 100);  
        fillRandom(k);
    } else {
        quitf(_fail, "modo desconhecido: %s", mode.c_str());
    }

    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%d%c", p[i], i + 1 < n ? ' ' : '\n');
}