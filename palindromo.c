#include <stdio.h>

int main(void) {
    char c[50];
    int i, f, p = 1;

    fgets(c, 50, stdin);

   
    for (f = 0; c[f] != '\0' && c[f] != '\n'; f++);
    f--;

   
    for (i = 0; i < f; i++, f--) {
        if (c[i] != c[f]) {
            p = 0;
            break;
        }
    }

    
    if (p == 1) {
        printf("Es palindromo\n");
    } else {
        printf("No es palindromo\n");
    }

    return 0;
}
