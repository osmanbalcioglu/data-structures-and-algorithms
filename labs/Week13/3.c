
#include <stdio.h>

#define N 4
#define INF 9999

int graf[N][N] = {
    {0, 4, 3, 7},
    {4, 0, 2, 6},
    {3, 2, 0, 5},
    {7, 6, 5, 0}
};

char dugumler[N] = {'A', 'B', 'C', 'D'};

void dijkstra()
{
    int mesafe[N];
    int ziyaret[N];
    int onceki[N];
    int i, v, sayac, min, u;

    for (i = 0; i < N; i++) {
        mesafe[i] = INF;
        ziyaret[i] = 0;
        onceki[i] = -1;
    }

    mesafe[0] = 0;

    printf("--- DIJKSTRA ALGORITMASI ---\n");

    for (sayac = 0; sayac < N; sayac++) {

        min = INF;
        u = -1;

        for (v = 0; v < N; v++) {
            if (ziyaret[v] == 0 && mesafe[v] < min) {
                min = mesafe[v];
                u = v;
            }
        }

        if (u == -1) {
            break;
        }

        ziyaret[u] = 1;

        printf("\nSecilen dugum: %c\n", dugumler[u]);

        for (v = 0; v < N; v++) {
            if (graf[u][v] != 0 &&
                ziyaret[v] == 0 &&
                mesafe[u] + graf[u][v] < mesafe[v]) {

                mesafe[v] = mesafe[u] + graf[u][v];
                onceki[v] = u;
            }
        }

        printf("Guncel mesafeler:\n");

        for (i = 0; i < N; i++) {
            if (mesafe[i] == INF) {
                printf("%c : Sonsuz\n", dugumler[i]);
            }
            else {
                printf("%c : %d\n", dugumler[i], mesafe[i]);
            }
        }
    }

    printf("\nA dugumunden en kisa mesafeler:\n");

    for (i = 0; i < N; i++) {
        printf("A -> %c : %d\n", dugumler[i], mesafe[i]);
    }
}

int main()
{
    dijkstra();

    return 0;
}

