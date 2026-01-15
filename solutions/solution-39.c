#include <stdio.h>

int can_reach(char start, char target, char edges[][2], int m) {
    if (start == target) return 1;

    char queue[30];
    int front = 0, rear = 0;
    int visited[256] = {0};

    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear) {
        char cur = queue[front++];

        for (int i = 0; i < m; i++) {
            if (edges[i][0] == cur) {
                char next = edges[i][1];
                if (next == target) return 1;
                if (!visited[next]) {
                    visited[next] = 1;
                    queue[rear++] = next;
                }
            }
        }
    }

    return 0;
}
int main() {
    int n, m;
    char el[30];
    char edges[30][2];
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        char t[2];
        scanf("%s", t);
        el[i] = t[0];
    }
    for (int i = 0; i < m; i++) {
        char x[2], y[2];
        scanf("%s %s", x, y);
        edges[i][0] = x[0];
        edges[i][1] = y[0];
    }
    char mins[30];
    int minc = 0;

    for (int i = 0; i < n; i++) {
        int has_incoming = 0;
        for (int j = 0; j < m; j++) {
            if (edges[j][1] == el[i]) {
                has_incoming = 1;
                break;
            }
        }
        if (!has_incoming) {
            mins[minc++] = el[i];
        }
    }
    for (int i = 0; i < minc - 1; i++) {
        for (int j = i + 1; j < minc; j++) {
            if (mins[i] > mins[j]) {
                char t = mins[i];
                mins[i] = mins[j];
                mins[j] = t;
            }
        }
    }
    char maxs[30];
    int maxc = 0;

    for (int i = 0; i < n; i++) {
        int has_outgoing = 0;
        for (int j = 0; j < m; j++) {
            if (edges[j][0] == el[i]) {
                has_outgoing = 1;
                break;
            }
        }
        if (!has_outgoing) {
            maxs[maxc++] = el[i];
        }
    }
    for (int i = 0; i < maxc - 1; i++) {
        for (int j = i + 1; j < maxc; j++) {
            if (maxs[i] > maxs[j]) {
                char t = maxs[i];
                maxs[i] = maxs[j];
                maxs[j] = t;
            }
        }
    }
    char least = '-';
    if (minc == 1) {
        char cand = mins[0];
        int ok = 1;

        for (int i = 0; i < n && ok; i++) {
            if (!can_reach(cand, el[i], edges, m)) {
                ok = 0;
            }
        }

        if (ok) {
            least = cand;
        }
    }
    char greatest = '-';
    if (maxc == 1) {
        char cand = maxs[0];
        int ok = 1;

        for (int i = 0; i < n && ok; i++) {
            if (!can_reach(el[i], cand, edges, m)) {
                ok = 0;
            }
        }

        if (ok) {
            greatest = cand;
        }
    }
    if (minc == 0)
        printf("-\n");
    else {
        for (int i = 0; i < minc; i++) {
            printf("%c", mins[i]);
            if (i < minc - 1) printf(" ");
        }
        printf("\n");
    }

    if (maxc == 0)
        printf("-\n");
    else {
        for (int i = 0; i < maxc; i++) {
            printf("%c", maxs[i]);
            if (i < maxc - 1) printf(" ");
        }
        printf("\n");
    }

    printf("%c\n%c\n", least, greatest);

    return 0;
}
