#include <stdio.h>
#include <string.h>

int main() {
    int n, m;
    char elements[26][3];
    int graph[26][26] = {0};
    int in_degree[26] = {0};
    int result[26];
    int pos = 0;

    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        scanf("%s", elements[i]);
    }
    for (int i = 0; i < m; i++) {
        char x[3], y[3];
        scanf("%s %s", x, y);
        int u = -1, v = -1;
        for (int j = 0; j < n; j++) {
            if (strcmp(elements[j], x) == 0) u = j;
            if (strcmp(elements[j], y) == 0) v = j;
        }
        if (u != -1 && v != -1) {
            graph[u][v] = 1;
            in_degree[v]++;
        }
    }
    while (pos < n) {
        int found = -1;
        for (int i = 0; i < n; i++) {
            if (in_degree[i] == 0) {
                found = i;
                break;
            }
        }
        if (found == -1) {
            break;
        }
        result[pos++] = found;
        in_degree[found] = -1;

        for (int i = 0; i < n; i++) {
            if (graph[found][i]) {
                in_degree[i]--;
            }
        }
    }
    for (int i = 0; i < pos; i++) {
        printf("%s %d\n", elements[result[i]], i + 1);
    }
    return 0;
}
