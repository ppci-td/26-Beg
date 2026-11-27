#include "rbx.h"
#include "testlib.h"
using namespace std;

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    inf.readInt(0, 21, "P");
    inf.readEoln();
    inf.readEof();
}
