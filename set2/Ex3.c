//2o set askisi 3
#include<stdio.h>

int main() {
    int plith;
    float rithm, n, plith2;
    n=0.0;
    do {
        printf("Plithismos kai rithmos auksisis (tis ekato/xrono): ");
        scanf("%d%f", &plith, &rithm);
    }
    while (plith<0 || rithm<0);

    plith2 = plith;

    while (plith2<plith*2) {
        plith2 += plith2*(rithm/100);
        n++;
    }
 
    printf("%.02f xronia mexri diplasiasmo\n", n);
    
    return 0;
}