#include <stdio.h>

int pilha[200005];

int main(void) {
    int n, a;
    scanf("%d %d", &n, &a);
    int tam = 0;
    pilha[tam++] = a;
    while (n--) {
        char op;
        int x;
        scanf(" %c %d", &op, &x);
        if (op == 'I') {
            pilha[tam++] = x;
        } else {
            while (x > 0 && tam > 1) {
                tam--;
                x--;
            }
        }
        printf("%d\n", pilha[tam - 1]);
    }
    return 0;
}
