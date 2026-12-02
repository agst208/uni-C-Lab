// 3o set 1.2 askisi 9
#include <stdio.h>
#include <stdlib.h>

// Synartisi pou ektiponei ton pinaka
int print_matrix(int **matrix, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}

// Synartisi pou ypologizei to athroisma mias stilis tou pinaka
int athroisma_stilis(int **matrix, int n, int stili) {
    int sum = 0;
    for (int j = 0; j < n; j++) {
        sum += matrix[j][stili];
    }
    return sum;
}   

int main() {

    int n ,m;

    // Eisagwgh tou megethous tou pinaka
    do {
        printf("Dose ton arithmo twn grammwn tou pinaka: ");
        scanf("%d", &n);
    } while (n <= 0);

    do {
        printf("Dose ton arithmo twn sthlwn tou pinaka: ");
        scanf("%d", &m);
    } while (m <= 0);

    int **a; // pinakas 
    a = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        a[i] = (int *)malloc(m * sizeof(int));
    }

    // Eisagwgh timwn ston pinaka a
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("Dose arithmo gia ton pinaka a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    print_matrix(a,n,m);

    int *sums; // neos pinakas pou krataei ta athroismata tvn stilon 
    sums = (int *)malloc(m * sizeof(int));

    // ektiposi athroismaton
    for (int i = 0; i < n; i++) {
        int sum = athroisma_stilis(a, n, i);
        sums[i] = sum;
    }

    printf("Athroismata: ");
    // ekriposi pinaka sums
    for (int s = 0; s < n; s++) {
        printf("%d\t", sums[s]);
    }
    

    // Apodesmeusi mnhmhs
    for (int i = 0; i < n; i++) {
        free(a[i]);
    }
    free(a);
    free(sums);
    return 0;
    
}