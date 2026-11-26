#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_Q = getVar<int>("Q.min");
  int MAX_Q = getVar<int>("Q.max");
  int MIN_T = getVar<int>("T.min");
  int MAX_T = getVar<int>("T.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readSpace();
  int q = inf.readInt(MIN_Q, MAX_Q, "Q");
  inf.readEoln();

  inf.readInts(n, MIN_T, MAX_T, "t");
  inf.readEoln();

  for (int i = 0; i < q; i++) {
    inf.readInt(1, n, "a");
    inf.readSpace();
    inf.readInt(1, n, "b");
    inf.readEoln();
  }
  inf.readEof();
}
