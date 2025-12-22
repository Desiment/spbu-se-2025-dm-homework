#include <stdio.h>

#define MAX 30

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    char elements[MAX];
    int idx[256];

    for (int i = 0; i < 256; i++) {
        idx[i] = -1;
    }

    for (int i = 0; i < n; i++) {
        scanf(" %c", &elements[i]);
        idx[(int)elements[i]] = i;
    }

    int min[MAX] = {0};
    int max[MAX] = {0};
    int adj[MAX][MAX] = {0};
    int rev[MAX][MAX] = {0};

    for (int i = 0; i < m; i++) {
        char x, y;
        scanf(" %c %c", &x, &y);

        int a = idx[(int)x];
        int b = idx[(int)y];

        if (a == -1 || b == -1) {
            printf("invalid\n");
            return 0;
        }
        adj[a][b] = 1;
        rev[b][a] = 1;
    }

    for (int i = 0; i < n; i++) {
        int in = 0;
        int out = 0;

        for (int j = 0; j < n; j++) {
            if (rev[i][j]) in++;
            if (adj[i][j]) out++;
        }

        if (in == 0) min[i] = 1;
        if (out == 0) max[i] = 1;
    }

    for (int i = 0; i < n; i++) {
        if (min[i] == 1) {
            printf(" %c", elements[i]);
        }
    }printf("\n");

    for (int i = 0; i < n; i++) {
        if (max[i] == 1) {
            printf(" %c", elements[i]);
        }
    }printf("\n");

    int countMin = 0, posMin = -1;
    for (int i = 0; i < n; i++) {
        if (min[i]) {
            countMin++;
            posMin = i;
        }
    }
    if (countMin == 1) {
        printf(" %c ", elements[posMin]);
    }
    else {
        printf("-\n");
    }

    int countMax = 0, posMax = -1;
    for (int i = 0; i < n; i++) {
        if (max[i]) {
            countMax++;
            posMax = i;
        }
    }
    if (countMax == 1) {
        printf(" %c ", elements[posMax]);
    }
    else {
        printf("-\n");
    }
    return 0;
}

