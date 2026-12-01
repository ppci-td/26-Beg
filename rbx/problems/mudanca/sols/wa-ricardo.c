#include <stdio.h>

int main() {

    int n, resp=0;
    scanf("%d", &n);

    while (n >= 4) {
        n -= 4;
        resp++;
    }
//    if (n > 0) resp++;
    printf("%d\n",resp);

    return 0;
}
