#include <stdio.h>

int main(void) {
    int i = 0;
    char nombre[50];
    char c;

    for ( ; i < 49; ) { 
        scanf(" %c", &c);

        if (c == '.') {
            break;
        }

        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            nombre[i] = c;
            i++;
        }
    }
    
    nombre[i] = '\0';
    return 0;
}
