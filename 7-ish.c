#include <stdio.h>
#include <string.h>

int main() {
    char username[100];
    int togri = 1;

    printf("Username kiriting: ");
    scanf("%99s", username);

    if (strlen(username) < 5) {
        togri = 0;
    }

    for (int i = 0; username[i] != '\0'; i++) {
        if (username[i] == ' ') {
            togri = 0;
        }
    }

    if (togri == 1)
        printf("Username to'g'ri");
    else
        printf("Username noto'g'ri");

    return 0;
}