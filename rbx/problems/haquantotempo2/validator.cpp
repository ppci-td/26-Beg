#include "rbx.h"
#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    int I = inf.readInt(16, 100, "I");
    inf.readSpace();

    inf.readInt(1, I - 1, "D");
    inf.readEoln();

    inf.readEof();
}
