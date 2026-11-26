#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_ANO = getVar<int>("ANO.min");
  int MAX_ANO = getVar<int>("ANO.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readEoln();
  for (int i = 0; i < n; i++) {
    int s = inf.readInt(MIN_ANO, MAX_ANO, "s_i");
    inf.readSpace();
    int e = inf.readInt(MIN_ANO, MAX_ANO, "e_i");
    inf.readEoln();
    ensuref(s <= e, "s_i <= e_i violado no momento %d: %d > %d", i + 1, s, e);
  }
  inf.readEof();
}
