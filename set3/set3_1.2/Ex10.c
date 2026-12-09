// 3o set 1.2 askisi 10
#include <stdio.h>

// synartisi gia kratisi domation
int kratisi_domatiou(int hotel[8][20]) {
    int pteriga = 0;
    do {
        printf("arithmos pterigas gia kratisi (1-8): ");
        scanf("%d", &pteriga);
    } while (pteriga < 1 || pteriga > 8);
    for (int i = 0; i < 20; i++) {
        if (hotel[pteriga - 1][i] == 0) {
            hotel[pteriga - 1][i] = 1;
            printf("Kratisi sto domatio %d tis pterigas %d\n", i + 1, pteriga);
            return 1;
        }
    }
    printf("Den yparxei diathesimo domatio sthn pteriga %d\n", pteriga);
    return 0;
}

// synartisi gia emfanisi diathesimon domation
int emfanisi(int hotel[8][20]) {
    int n = 0; // metritis gia ta domatia
    for (int i = 0; i < 8; i++) {
        n = 0;
        printf("Pteriga %d: ", i + 1);
        for (int j = 0; j < 20; j++) {
            if (hotel[i][j] == 0) {
                n++;
            }
        }
        printf("%d domatia\n", n);
    }
    return 0;
}

// synartisi gia akyrwsi kratisis
int akyrwsi_domatiou(int hotel[8][20]) {
    int pteriga = 0;
    do {
        printf("arithmos pterigas gia akyrwsi (1-8): ");
        scanf("%d", &pteriga);
    } while (pteriga < 1 || pteriga > 8);
    int domatio = 0;
    do {
        printf("arithmos domatiou gia akyrwsi (1-20): ");
        scanf("%d", &domatio);
    } while (domatio < 1 || domatio > 20);
    if (hotel[pteriga - 1][domatio - 1] == 1) {
        hotel[pteriga - 1][domatio - 1] = 0;
        printf("H kratisi sto domatio %d tis pterigas %d akyrwthike\n", domatio, pteriga);
        return 1;
    } else {
        printf("To domatio %d tis pterigas %d den einai kratimeno\n", domatio, pteriga);
        return 0;
    }
}

int main() {

    int hotel[8][20] = {0}; // 8 pteriges 20 domatia ana pteriga
    int option = 0;
    do {
        printf("MENU\n");
        printf("1. Emfanisi diathesimon domation\n");
        printf("2. Kratisi domatiou\n");
        printf("3. Akyrwsi kratisis\n");
        printf("4. Exit\n");
        printf("Epelekse (1-4): ");
        scanf("%d", &option);
        printf("\n");

        switch (option) {
            case 1:
                emfanisi(hotel);
                break;
            case 2:
                kratisi_domatiou(hotel);
                break;
            case 3:
                akyrwsi_domatiou(hotel);
                break;
            case 4:
                printf("Antio.\n");
                break;
            default:
                printf("Lathos epilogi, dokimaste ksana.\n");
                break;
        }
    } while (option != 4);

    return 0;

}