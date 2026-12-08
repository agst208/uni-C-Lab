// 3o set 2.2 askisi 3
#include <stdio.h>
#include <string.h>

//statheres gia eykolia
#define CITY_NUM 100
#define DAY_NUM 30

// synartisi gia mesh thermokrasia
float avg_temp(int temps[CITY_NUM][DAY_NUM], int city) {
    float sum = 0;
    for (int i = 0; i < DAY_NUM; i++) {
        sum += temps[city][i];
    }
    return sum / DAY_NUM;
}

int main() {
    int temps[CITY_NUM][DAY_NUM]; // pinakas gia tis thermokrasies 
    char city[CITY_NUM][50]; // pinakas gia ta onomata polis

    // eisagogi timon
    for (int i = 0; i < CITY_NUM; i++) {
        printf("Dose to onoma tis %d polis: ", i + 1);
        fgets(city[i], 50, stdin);
        city[i][strcspn(city[i], "\n")] = '\0'; // afairei to /n pou prosthetei to fgets
        for (int j = 0; j < DAY_NUM; j++) {
            printf("thermokrasia mera %d: ", j + 1);
            scanf("%d", &temps[i][j]);
        }
        printf("\n");
        getchar(); // gia na diavasei to enter pou apomeni meta to scanf kai na min diavazei to epomeno fgets
    }

    // evresi megaliteris meshs thermokrasias
    float last_avg = 0;
    int last_index = 0;

    for (int i = 0; i < CITY_NUM; i++) {
        float avg = avg_temp(temps, i);
        if (avg > last_avg) {
            last_avg = avg;
            last_index = i;
        }
    }

    // ekthposh polis me megaluterh mesh thermokrasia
    printf("H poli me thn megaluterh mesh thermokrasia einai: %s me mesh thermokrasia: %.2f\n\n", city[last_index], last_avg);

    // evresi last < n > next thermokrasias (peak thermokrasia)

    for (int i = 0; i < CITY_NUM; i++) {
        int last = 0;
        int next = 0;
        for (int j = 1; j < DAY_NUM - 1; j++) { // gia na min exo out of bounds error agnoei thn 1h kai thn teleutaia timh kathos den mporoun na einai peak
            last = temps[i][j - 1];
            next = temps[i][j + 1];
            if (temps[i][j] > last && temps[i][j] > next) {
                printf("H poli %s exei peak thermokrasia tin mera %d me timi: %d\n", city[i], j + 1, temps[i][j]);
            }
        }
    }

}



/*
    tha mporousa na exo enan pinaka 80x100 me 50 sthlew gia to onoma polis kai 30 gia tis thermokrasies 
    allios dio pinakes enan gia ta onomata kai enan gia tis thermokrasies
    epeleksa tous 2 pinakes giati einai pio diaxirisimoi 
*/