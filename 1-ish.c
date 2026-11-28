#include <stdio.h>
#include <string.h>

int main() {
    char username[100];

    printf("Username kiriting: ");
    scanf("%99s", username);

    int uzunlik = strlen(username);

    if (uzunlik > 10)
        printf("Username uzun");
    else
        printf("Username qisqa");

    return 0;
}