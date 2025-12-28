#include <stdio.h>
#include <stdbool.h>

bool sesliMi(char c);
bool asalMi(int sayi);

int main() {
	char c1,c2;
    char sesliler[] = "aeiou";
    int sayac = 0;

    printf("Gecerli Isimler:\n");
    for ( c1 = 'a'; c1 <= 'z'; c1++) {
        for ( c2 = 'a'; c2 <= 'z'; c2++) {
           
            bool durum1 = (!sesliMi(c1) && sesliMi(c2)); 
            bool durum2 = (sesliMi(c1) && !sesliMi(c2));

            if (durum1 || durum2) {
                int toplam = (int)c1 + (int)c2 + (int)c1;
                if (asalMi(toplam)) {
                    printf("%d. %c%c%c\n", ++sayac, c1, c2, c1);
                }
            }
        }
    }
    return 0;
}

bool sesliMi(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

bool asalMi(int n) {
	int i;
    if (n < 2) return false;
    for ( i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
