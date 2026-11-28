#include "rbx.h"
#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    inf.readInt(0, 10000, "A");
    inf.readEoln();
    inf.readEof();
}

