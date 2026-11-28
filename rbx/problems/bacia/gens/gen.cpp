#include "testlib.h"
using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    cout << opt<int>(1) << '\n';

    return 0;
}
