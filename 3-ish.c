#include <stdio.h>
#include <string.h>

int main() {
    char nick[100];
    int bor = 0;

    printf("Nickname kiriting: ");
    scanf("%99s", nick);

    for (int i = 0; nick[i] != '\0'; i++) {
        if (nick[i] >= '0' && nick[i] <= '9') {
            bor = 1;
        }
    }

    if (bor == 1)
        printf("Nickname qabul qilindi");
    else
        printf("Nickname ichida raqam yo'q");

    return 0;
}