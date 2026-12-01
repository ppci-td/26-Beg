#include "testlib.h"

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    if (opt<string>(1)=="M")
        cout << 1000 << endl;
    else if (opt<string>(1)=="m")
        cout << 1 << endl;
    else {

        int N = rnd.next(1, 1000);
        cout << N << '\n';
    }

    return 0;
}

