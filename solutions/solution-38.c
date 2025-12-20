#include <stdio.h>
int main() {
    char X[30];
    char R[50][2];
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        scanf(" %c", &X[i]);
    }
    for (int j = 0; j < m; j++) {
        scanf(" %c %c", &R[j][0], &R[j][1]);
    }
    int reflexivity = 1;
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < m; j++) {
            if (R[j][0] == X[i] && R[j][1] == X[i]) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            reflexivity = 0;
            break;
        }
    }
    int symmetry = 1;
    for (int j = 0; j < m; j++) {
        char a = R[j][0];
        char b = R[j][1];
        if (a != b) {
            int found = 0;
            for (int k = 0; k < m; k++) {
                if (R[k][0] == b && R[k][1] == a) {
                found = 1;
                    break;
                }
            }
            if (found == 0) {
                symmetry = 0;
                break;
            }
        }
    }
    int transitivity = 1;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (R[i][1] == R[j][0]) {
                char a = R[i][0];
                char c = R[j][1];
                int found = 0;
                for (int k = 0; k < m; k++) {
                    if (R[k][0] == a && R[k][1] == c) {
                        found = 1;
                        break;
                    }
                }
                if (found == 0) {
                    transitivity = 0;
                    break;
                }
            }
        }
        if (transitivity == 0)
        break;
    }
    int antisymmetry = 1;
    for (int i = 0; i < m; i++) {
        char a = R[i][0];
        char b = R[i][1];

        for (int j = 0; j < m; j++) {
            if (R[j][0] == b && R[j][1] == a) {
                if (a != b) {
                    antisymmetry = 0;
                    break;
                }
            }
        }
        if (antisymmetry == 0) break;
    }
    if (reflexivity == 1) {
        printf("R");
    } else {
        printf("*");
    }
    if (symmetry == 1) {
        printf("S");
    } else {
        printf("*");
    }
    if (transitivity == 1) {
        printf("T");
    } else {
        printf("*");
    }
    if (antisymmetry == 1) {
        printf("A");
    } else {
        printf("*");
    }
    printf("\n");

    return 0;
}
