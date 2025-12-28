#include <stdio.h>

int ucgenSayiBul(int n);
void eskenarUcgenCiz(int n);

int main() {
	int i;
    int sayi;
    printf("Bir tam sayi girin: ");
    scanf("%d", &sayi);

    printf("Ucgen Sayilar: ");
    for ( i = 1; i <= sayi; i++) {
        printf("%d ", ucgenSayiBul(i));
    }
    
    printf("\n\nUcgen Cizimi:\n");
    eskenarUcgenCiz(sayi);

    return 0;
}

// Özyinelemeli fonksiyon [cite: 192]
int ucgenSayiBul(int n) {
    if (n <= 1) return 1;
    return n + ucgenSayiBul(n - 1);
}

void eskenarUcgenCiz(int n) {
	int i,j;
    int sayac = 1;
    for ( i = 1; i <= n; i++) {
        for ( j = 1; j <= i; j++) {
            printf("%d ", sayac++);
        }
        printf("\n");
    }
}
