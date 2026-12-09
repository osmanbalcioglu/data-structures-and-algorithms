
#include <stdio.h>

#define N 4
#define E 6

char dugumler[N] = {'A', 'B', 'C', 'D'};

typedef struct {
    int baslangic;
    int bitis;
    int agirlik;
} Kenar;

int parentBul(int parent[], int i)
{
    while (parent[i] != i) {
        i = parent[i];
    }

    return i;
}

void birlestir(int parent[], int x, int y)
{
    int kokX, kokY;

    kokX = parentBul(parent, x);
    kokY = parentBul(parent, y);

    parent[kokX] = kokY;
}

void kruskal()
{
    Kenar kenarlar[E] = {
        {0, 1, 4},
        {0, 2, 3},
        {0, 3, 7},
        {1, 2, 2},
        {1, 3, 6},
        {2, 3, 5}
    };

    Kenar gecici;

    int parent[N];
    int i, j, x, y;
    int toplam, secilen;

    toplam = 0;
    secilen = 0;

    printf("--- KRUSKAL ALGORITMASI ---\n");

    for (i = 0; i < E; i++) {
        for (j = 0; j < E - 1 - i; j++) {
            if (kenarlar[j].agirlik > kenarlar[j + 1].agirlik) {
                gecici = kenarlar[j];
                kenarlar[j] = kenarlar[j + 1];
                kenarlar[j + 1] = gecici;
            }
        }
    }

    for (i = 0; i < N; i++) {
        parent[i] = i;
    }

    for (i = 0; i < E; i++) {

        x = parentBul(parent, kenarlar[i].baslangic);
        y = parentBul(parent, kenarlar[i].bitis);

        if (x != y) {

            printf("%c - %c : %d SECILDI\n",
                   dugumler[kenarlar[i].baslangic],
                   dugumler[kenarlar[i].bitis],
                   kenarlar[i].agirlik);

            birlestir(parent, x, y);

            toplam += kenarlar[i].agirlik;
            secilen++;

            printf("Toplam maliyet: %d\n", toplam);
        }
        else {
            printf("%c - %c : %d CEVRIM OLUSTURUR, SECILMEDI\n",
                   dugumler[kenarlar[i].baslangic],
                   dugumler[kenarlar[i].bitis],
                   kenarlar[i].agirlik);
        }

        if (secilen == N - 1) {
            break;
        }
    }

    printf("\nMinimum kapsayan agac maliyeti: %d\n", toplam);
}

int main()
{
    kruskal();

    return 0;
}

