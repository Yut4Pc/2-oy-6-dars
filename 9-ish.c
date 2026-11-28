#include <stdio.h>
#include <string.h>

int main() {
    char soz[100];
    int sanoq;

    printf("So'z kiriting: ");
    scanf("%99s", soz);

    for (int i = 0; soz[i] != '\0'; i++) {
        sanoq = 0;

        for (int j = 0; soz[j] != '\0'; j++) {
            if (soz[i] == soz[j]) {
                sanoq++;
            }
        }

        int oldin = 0;

        for (int k = 0; k < i; k++) {
            if (soz[i] == soz[k]) {
                oldin = 1;
            }
        }

        if (oldin == 0) {
            printf("%c - %d ta\n", soz[i], sanoq);
        }
    }

    return 0;
}