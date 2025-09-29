#include <stdbool.h>
#include <stdio.h>

int main(void) {
    char string[] = "i topi non avevano nipoti";
    char *testa = string;
    char *coda = string;
    bool palindroma = true;

    while (*coda != '\0') {
        coda++;
    }
    coda--;

    while (testa < coda) {
        if (*testa == ' ') {
            testa++;
        }
        if (*coda == ' ') {
            coda--;
        }
        if (*testa != *coda) {
            palindroma = false;
            break;
        }
        testa++;
        coda--;
    }

    printf("La frase 'I topi non avevano nipoti' ");
    if (palindroma) {
        printf("e' palindroma\n");
    } else {
        printf("non e' palindroma\n");
    }

    return 0;
}
