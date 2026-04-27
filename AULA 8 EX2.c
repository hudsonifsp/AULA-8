#include <stdio.h>

int somar(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n + somar(n - 1);
    }
}

int main() {
    printf("%d\n", somar(5));
    return 0;
}