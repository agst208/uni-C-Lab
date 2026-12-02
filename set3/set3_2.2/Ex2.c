// 3o set 2.2 askisi 2
#include <stdio.h>

// synartisi gia thn enosi twn 2 string
int enosi_string(char *s1, char *s2, char *s3) {
    int i, j;
    for (i = 0; s1[i] != '\n'; i++) { // sxolia apo kato
        s3[i] = s1[i];
    }
    for (j = 0; s2[j] != '\n'; j++) {
        s3[i + j] = s2[j];
    }
    s3[i + j] = '\0';
    return 0;
}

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
    char s1[100], s2[100], s3[200]; // pinakes gia ta 2 string kai to apotelesma

    printf("Dose to 1o string (max 100 char): ");
    fgets(s1, 100, stdin);  // to gets() einai depricated, opote xrhsimopoio to fgets() gia na diavaso string me keno

    printf("Dose to 2o string (max 100 char): ");
    fgets(s2, 100, stdin);

    // check gia to megethos
    if (megethos_string(s1) != megethos_string(s2)) {
        printf("ta 2 string den einai idia\n");
        enosi_string(s1, s2, s3);
        printf("To apotelesma tis enosis einai: %s\n", s3);
        return 0;
    }
    else {
        // check ana xarakthra an exoun idio megethos
        for (int i = 0; i < megethos_string(s1); i++) { 
            if (s1[i] != s2[i]) {
                enosi_string(s1, s2, s3);
                printf("To apotelesma tis enosis einai: %s\n", s3);
                return 0;
            }
        }
        printf("ta 2 string einai idia\n");
        return 0;
    }
}

/* 
    H fgets diavazei kai to /n apo to enter opote to string pou diavazei exei thn morfi 
    '[characters]/n/0'
    opote sthn sindesi twn 2 string tha exei to /n sthn mesh 
    gia auto ftanoume sto kathe string mexri to /n kai oxi to /0

*/