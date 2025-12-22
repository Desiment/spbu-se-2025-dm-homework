#include <stdio.h>

#define MAX 26

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    char X[MAX];
    for (int i = 0; i < n; i++) {
        scanf(" %c", &X[i]);
    }
    char Ra[MAX], Rb[MAX];
    for (int i = 0; i < m; i++) {
        scanf(" %c %c", &Ra[i], &Rb[i]);
    }
    int reflexive = 1;
    int symmetric = 1;
    int transitive = 1;
    int antisymmetric = 1;

    // Проверка рефлексивности
    for (int i = 0; i < n; i++) {
        char a = X[i];
        int found = 0;
        for (int j = 0; j < m; j++) {
            if (Ra[j] == a && Rb[j] == a)
                found = 1;
        }
        if (!found)
            reflexive = 0;
    }
    // проверка симметричности
    for (int i = 0; i < m; i++) {
        char a = Ra[i], b = Rb[i];
        int found = 0;
        for (int j = 0; j < m; j++) {
            if (Ra[j] == b && Rb[j] == a)
                found = 1;
        }
        if (!found)
            symmetric = 0;
    }
    // проверка транзитивности
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (Rb[i] == Ra[j]) {
                char a = Ra[i];
                char c = Rb[j];
                int found = 0;
                for (int k = 0; k < m; k++) {
                    if (Ra[k] == a && Rb[k] == c)
                        found = 1;
                }
                if (!found)
                    transitive = 0;
            }
        }
    }
    //проверка антисимметричности
    for (int i = 0; i < m; i++) {
        char a = Ra[i], b = Rb[i];
        if (a != b) {
            int found = 0;
            for (int j = 0; j < m; j++) {
                if (Ra[j] == b && Rb[j] == a)
                    found = 1;
            }
            if (!found)
                antisymmetric = 0;
        }
    }
    if (reflexive == 1) {
        printf("R");
    }
    else if (!reflexive) {
        printf("*");
    }
    if (symmetric == 1) {
        printf("S");
    }
    else if (!symmetric) {
        printf("*");
    }
    if (transitive == 1) {
        printf("T");
    }
    else if (!transitive) {
        printf("*");
    }
    if (antisymmetric == 1) {
        printf("A");
    }
    else {
        printf("*");
    }
    return 0;
}
