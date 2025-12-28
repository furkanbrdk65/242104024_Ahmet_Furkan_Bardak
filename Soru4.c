#include <stdio.h>
#include <string.h>

void sezarBul(char mesaj[], int anahtar, int mod);

int main() {
    char mesaj[100];
    int anahtar;
    int sayac;

    printf("Mesaji girin: ");
    fgets(mesaj, sizeof(mesaj), stdin);

    printf("Anahtar: ");
    scanf("%d", &anahtar);

    sezarBul(mesaj, anahtar, 1);
    printf("Sifrelenmis: %s\n", mesaj);

    sezarBul(mesaj, anahtar, -1);
    printf("Cozulmus: %s\n", mesaj);

    return 0;
}

void sezarBul(char mesaj[], int anahtar, int mod) {
	int sayac;
    for ( sayac = 0; mesaj[sayac] != '\0'; sayac++) {
        char gecerliKarakter = mesaj[sayac];
        if (gecerliKarakter >= 'a' && gecerliKarakter <= 'z') {
            mesaj[sayac] = (gecerliKarakter - 'a' + (anahtar * mod) % 26 + 26) % 26 + 'a';
        } else if (gecerliKarakter >= 'A' && gecerliKarakter <= 'Z') {
            mesaj[sayac] = (gecerliKarakter - 'A' + (anahtar * mod) % 26 + 26) % 26 + 'A';
        }
    }
}
