#include <stdio.h>

char papan[3][3] = {{'1','2','3'}, {'4','5','6'}, {'7','8','9'}};
char pemain = 'X';

void cetakPapan() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf(" %c ", papan[i][j]);
            if (j < 2) printf("|");
        }
        printf("\n");
        if (i < 2) printf("---+---+---\n");
    }
    printf("\n");
}

int cekMenang() {
    // baris & kolom
    for (int i = 0; i < 3; i++) {
        if (papan[i][0] == papan[i][1] && papan[i][1] == papan[i][2]) return 1;
        if (papan[0][i] == papan[1][i] && papan[1][i] == papan[2][i]) return 1;
    }
    // diagonal
    if (papan[0][0] == papan[1][1] && papan[1][1] == papan[2][2]) return 1;
    if (papan[0][2] == papan[1][1] && papan[1][1] == papan[2][0]) return 1;
    return 0;
}

int cekSeri() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (papan[i][j] >= '1' && papan[i][j] <= '9') return 0;
    return 1;
}

int main() {
    int posisi;

    printf("=== TIC TAC TOE ===\n");
    printf("Pemain 1 = X    Pemain 2 = O\n");

    while (1) {
        cetakPapan();
        printf("Pemain %c, masukkan nomor posisi (1-9): ", pemain);
        scanf("%d", &posisi);

        if (posisi < 1 || posisi > 9) {
            printf("Posisi tidak valid!\n");
            continue;
        }

        int baris = (posisi-1) / 3;
        int kolom = (posisi-1) % 3;

        if (papan[baris][kolom] >= '1' && papan[baris][kolom] <= '9') {
            papan[baris][kolom] = pemain;

            if (cekMenang()) {
                cetakPapan();
                printf("Pemain %c MENANG!\n", pemain);
                break;
            }
            if (cekSeri()) {
                cetakPapan();
                printf("SERI!\n");
                break;
            }

            pemain = (pemain == 'X') ? 'O' : 'X';
        } else {
            printf("Posisi sudah terisi!\n");
        }
    }

    return 0;
}