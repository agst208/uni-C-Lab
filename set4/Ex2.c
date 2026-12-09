// 4o set askisi 2
#include <stdio.h>
#include <string.h>

// Synartisi pou ektiponei ton pinaka
int print_matrix(char matrix[3][65], int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}


int main() {

    int n = 0; // arithmos atomon

    do {
        printf("Arithmos uppalilon: ");
        scanf("%d", &n);
    }
    while (n<=0);

    char people[3][65] = {0};

    /*
    char **people; // pinakas atomon
    people = (char **)malloc(n * sizeof(char));
    for (int i = 0; i < n; i++) {
        people[i] = (char *)malloc(65 * sizeof(char)); // 30 gia to onoma 30 gia to epitheto +2 gia ta /0 kai 3 gia mistho poliseis kai etos
    }
    */

    // eisagogi dedomenon
    for (int i = 0; i<2; i++){
        printf("Onoma %dou upalilou: ", i+1);
        fgets(people[i], 30, stdin);
        getchar();
        printf("Epitheto %dou upalilou: ", i+1);
        fgets(people[i], 30, stdin);
        printf("Misthos %dou upalilou: ", i+1);
        scanf("%s", &people[i][63]);
        printf("Poliseis %dou upalilou: ", i+1);
        scanf("%s", &people[i][64]);
        printf("Etos %dou upalilou: ", i+1);
        scanf("%s", &people[i][65]);
        people[i][strcspn(people[i], "\n")] = '\0';
        getchar();
    }

    print_matrix(people, 3, 65);

    return 0;
}