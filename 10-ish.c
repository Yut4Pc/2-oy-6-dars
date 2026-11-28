#include <stdio.h>
#include <string.h>

int main() {
    char ism[50], mashgulot[100];
    char bio[300];

    printf("Ismingizni kiriting: ");
    scanf("%49s", ism);

    getchar();

    printf("Sevimli mashg'ulotingiz: ");
    fgets(mashgulot, sizeof(mashgulot), stdin);

    mashgulot[strcspn(mashgulot, "\n")] = '\0';

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, ism);
    strcat(bio, ". Men ");
    strcat(bio, mashgulot);
    strcat(bio, " yoqtiraman.");

    printf("%s", bio);

    return 0;
}