#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void yatayGrafikCiz(int cirolar[], int aySayisi);
void dikeyGrafikCiz(int cirolar[], int aySayisi);

int main() {
	int i;
    int aylikCirolar[12];
    srand(time(NULL));

    
    for (i = 0; i < 12; i++) {
        aylikCirolar[i] = (rand() % 10) + 1;
    }

    printf("\n Yatay Bar Grafigi ");
    printf("\n-------------------\n\n");                       

    yatayGrafikCiz(aylikCirolar, 12);

    printf("\n Dikey Bar Grafigi ");
    printf("\n-------------------\n\n");

    dikeyGrafikCiz(aylikCirolar, 12);

    return 0;
}

void yatayGrafikCiz(int cirolar[], int aySayisi) {
	int i,j;
    for ( i = 0; i < aySayisi; i++) {
        printf("%2d.: ", i + 1);
        for ( j = 0; j < cirolar[i]; j++) {
            printf("*");
        }
        printf("\n");
    }
}

void dikeyGrafikCiz(int cirolar[], int aySayisi) {
    
    int i,seviye;
    int maxCiro = 0;
    for ( i = 0; i < aySayisi; i++) {
        if (cirolar[i] > maxCiro) maxCiro = cirolar[i];
    }

    
    for ( seviye = maxCiro; seviye > 0; seviye--) {
        for ( i = 0; i < aySayisi; i++) {
            if (cirolar[i] >= seviye) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
    for ( i = 1; i <= aySayisi; i++) printf("%d ", i);
    printf("\n");
}
