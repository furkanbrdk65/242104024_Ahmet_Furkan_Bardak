#include <stdio.h>

#define BOYUT 5
int cozum[BOYUT][BOYUT] = {0};

int yoluBul(int lab[BOYUT][BOYUT], int x, int y);

int main() {
	
	int i,j;
    int labirent[BOYUT][BOYUT] = {
        {1, 0, 1, 1, 1},
        {1, 0, 1, 0, 1},
        {1, 1, 1, 1, 1},
        {0, 0, 0, 1, 1},
        {1, 1, 1, 0, 1}
    };

    if (yoluBul(labirent, 0, 0)) {
        printf("Cikis yolu bulundu:\n");
        for (i = 0; i < BOYUT; i++) {
            for ( j = 0; j < BOYUT; j++) printf("%d", cozum[i][j]);
            printf("\n");
        }
    } else printf("Yol yok!\n");

    return 0;
}

int yoluBul(int lab[BOYUT][BOYUT], int x, int y) {
    if (x == BOYUT - 1 && y == BOYUT - 1) {
        cozum[x][y] = 1;
        return 1;
    }

    if (x >= 0 && x < BOYUT && y >= 0 && y < BOYUT && lab[x][y] == 1 && cozum[x][y] == 0) {
        cozum[x][y] = 1;
        if (yoluBul(lab, x + 1, y)) return 1;
        if (yoluBul(lab, x, y + 1)) return 1;
        if (yoluBul(lab, x - 1, y)) return 1;
        if (yoluBul(lab, x, y - 1)) return 1;
        cozum[x][y] = 0; 
    }
    return 0;
}
