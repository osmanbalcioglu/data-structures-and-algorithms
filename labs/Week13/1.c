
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

void prim()
{
    int key[N];
    int mst[N];
    int parent[N];
    int i, v, sayac, min, u, toplam;

    toplam = 0;

    for (i = 0; i < N; i++) {
        key[i] = INF;
        mst[i] = 0;
        parent[i] = -1;
    }

    key[0] = 0;

    printf("--- PRIM ALGORITMASI ---\n");

    for (sayac = 0; sayac < N; sayac++) {

        min = INF;
        u = -1;

        for (v = 0; v < N; v++) {
            if (mst[v] == 0 && key[v] < min) {
                min = key[v];
                u = v;
            }
        }

        if (u == -1) {
            break;
        }

        mst[u] = 1;

        if (parent[u] != -1) {
            printf("%c - %c : %d\n",
                   dugumler[parent[u]],
                   dugumler[u],
                   graf[parent[u]][u]);

            toplam += graf[parent[u]][u];

            printf("Toplam maliyet: %d\n", toplam);
        }

        for (v = 0; v < N; v++) {
            if (graf[u][v] != 0 &&
                mst[v] == 0 &&
                graf[u][v] < key[v]) {

                key[v] = graf[u][v];
                parent[v] = u;
            }
        }
    }

    printf("\nMinimum kapsayan agac maliyeti: %d\n", toplam);
}

int main()
{
    prim();

    return 0;
}

