#include <stdio.h>

int main() {
    char gap[200];
    int bosh_joy = 0;

    printf("Gap kiriting: ");
    fgets(gap, sizeof(gap), stdin);

    for (int i = 0; gap[i] != '\0'; i++) {
        if (gap[i] == ' ') {
            bosh_joy++;
        }
    }

    printf("Bo'sh joylar: %d\n", bosh_joy);
    printf("So'zlar soni: %d", bosh_joy + 1);

    return 0;
}