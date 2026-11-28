#include <stdio.h>

int main() {
    char matn[200], belgi;

    printf("Matn kiriting: ");
    fgets(matn, sizeof(matn), stdin);

    printf("Belgi kiriting: ");
    scanf("%c", &belgi);

    for (int i = 0; matn[i] != '\0'; i++) {
        if (matn[i] == 'a') {
            matn[i] = belgi;
        }
    }

    printf("Natija: %s", matn);

    return 0;
}