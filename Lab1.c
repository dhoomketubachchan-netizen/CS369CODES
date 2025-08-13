#include <stdio.h>
#include <string.h>

int exteuc(int a) {
    for (int i = 0; i < 26; i++) {
        if ((i * a) % 26 == 1) {
            return i;
        }
    }
    return -1;
}

int main() {
    int inp;
    scanf("%d", &inp);

    char x[inp + 1];
    scanf("%s", x);

    int a, b;
    scanf("%d %d", &a, &b);

    char encry[inp + 1];
    char decry[inp + 1];

    int ainv = exteuc(a);
    if (ainv == -1) {
        printf("Error: a has no modular inverse under mod 26\n");
        return 1;
    }

    for (int i = 0; i < inp; i++) {
        int x1 = x[i] - 'A';
        int c = (a * x1 + b) % 26;
        encry[i] = c + 'A';

        int xd = ((c - b + 26) * ainv) % 26;
        decry[i] = xd + 'A';
    }

    encry[inp] = '\0';
    decry[inp] = '\0';

    printf("%s\n", encry);
    printf("%s\n", decry);

    return 0;
}
