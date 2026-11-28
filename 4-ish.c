#include <stdio.h>
#include <string.h>

int main() {
    char username[100], teskari[100];
    int uzunlik;

    printf("Username kiriting: ");
    scanf("%99s", username);

    uzunlik = strlen(username);

    for (int i = 0; i < uzunlik; i++) {
        teskari[i] = username[uzunlik - 1 - i];
    }

    teskari[uzunlik] = '\0';

    printf("Username: %s\n", username);
    printf("Teskari: %s", teskari);

    return 0;
}