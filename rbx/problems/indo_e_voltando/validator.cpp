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
  int MIN_K = getVar<int>("K.min");
  int MAX_K = getVar<int>("K.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readSpace();
  inf.readInt(MIN_ANO, MAX_ANO, "A");
  inf.readEoln();

  for (int i = 0; i < n; i++) {
    string op = inf.readToken("[IV]", "op");
    inf.readSpace();
    if (op == "I") inf.readInt(MIN_ANO, MAX_ANO, "X");
    else inf.readInt(MIN_K, MAX_K, "K");
    inf.readEoln();
  }
  inf.readEof();
}
