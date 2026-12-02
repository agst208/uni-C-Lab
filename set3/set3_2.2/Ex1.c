// 3o set 2.2 askisi 1

#include <stdio.h>
#include <stdlib.h>

// synartisi gia na metraei to megethos tou string
int megethos_string(char *s) {
    int count = 0;
    while (*s != '\0') {
        count++;
        s++;
    }
    return count;
}

int main() {
    int n = 0; // arithmos onomatwn

    do {
        printf("Dose ton arithmo twn onomatwn (1-10): ");
        scanf("%d", &n);
    }
    while (n <= 0 || n > 10);

    char onomata[10][50] = {{0}}; // pinakas gia ta onomata

    for (int i = 0; i < n; i++) {
        printf("Dose to onoma %d: ", i + 1);
        scanf("%s", onomata[i]);
    }

    printf("dose enan xaraktira: ");
    char xarakthras;
    scanf(" %c", &xarakthras);

    int arithmos_char = 0; // metritis gia to sinolo ton xaraktiron tvn onomaton

    printf("Onomata pou arxizoun me ton xaraktira '%c':\n", xarakthras);
    for (int i = 0; i < n; i++) {
        if (onomata[i][0] == xarakthras) {
            printf("%s\n", onomata[i]);

            arithmos_char += megethos_string(onomata[i]);
        }
    }
    printf("To sinolo ton xaraktiron stin lista einai: %d\n", arithmos_char);
}