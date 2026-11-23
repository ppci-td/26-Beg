#include "rbx.h"
#include "testlib.h"
#include <string>

using namespace std;

int main(int argc, char* argv[]) {
    registerValidation(argc, argv);
    prepareOpts(argc, argv);

    int N_MIN = getVar<int>("N.min");
    int N_MAX = getVar<int>("N.max");
    int X_MIN = getVar<int>("X.min");
    int X_MAX = getVar<int>("X.max");

    int n = inf.readInt(N_MIN, N_MAX, "N");
    inf.readEoln();

    for (int i = 0; i < n; i++) {
        string op = inf.readToken("[BGD]", "op");
        if (op == "B" || op == "G") {
            inf.readSpace();
            inf.readInt(X_MIN, X_MAX, "X");
        }
        inf.readEoln();
    }

    inf.readEof();
    return 0;
}