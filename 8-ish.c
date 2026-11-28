#include <stdio.h>
#include <string.h>

int main() {
    char oyin1[100], oyin2[100];

    printf("1-o'yin nomini kiriting: ");
    scanf("%99s", oyin1);

    printf("2-o'yin nomini kiriting: ");
    scanf("%99s", oyin2);

    if (strcmp(oyin1, oyin2) == 0)
        printf("O'yin nomlari bir xil");
    else
        printf("O'yin nomlari har xil");

    return 0;
}