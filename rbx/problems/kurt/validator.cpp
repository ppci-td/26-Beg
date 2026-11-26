#include "testlib.h"

const int MAXNM = 1000000;
const int MAXQ = 200000;
const int MAXA = 1000000000;

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    int n = inf.readInt(1, MAXNM, "N");
    inf.readSpace();
    int m = inf.readInt(1, MAXNM, "M");
    inf.readSpace();
    int q = inf.readInt(1, MAXQ, "Q");
    inf.readEoln();

    ensuref(1LL * n * m <= MAXNM, "N * M deve ser no maximo %d", MAXNM);

    int prev = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (j > 1) inf.readSpace();
            ensuref(prev < MAXA, "nao ha espaco para um codigo maior que o anterior");
            prev = inf.readInt(prev + 1, MAXA, "a[" + std::to_string(i) + "][" + std::to_string(j) + "]");
        }
        inf.readEoln();
    }

    for (int i = 1; i <= q; i++) {
        if (i > 1) inf.readSpace();
        inf.readInt(1, MAXA, "x[" + std::to_string(i) + "]");
    }
    inf.readEoln();
    inf.readEof();
}