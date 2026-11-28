#include <stdio.h>

int main() {
    char xabar[200];

    printf("Xabar kiriting: ");
    fgets(xabar, sizeof(xabar), stdin);

    for (int i = 0; xabar[i] != '\0'; i++) {
        if (xabar[i] == 'a') {
            xabar[i] = 'A';
        }
    }

    printf("Natija: %s", xabar);

    return 0;
}