#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int countNumbers(char *line) {
    int count = 0, num;
    char *ptr = line;
    while (sscanf(ptr, "%d", &num) == 1) {
        count++;
        while (*ptr != ' ' && *ptr != '\0' && *ptr != '\n') ptr++;
        if (*ptr == ' ' || *ptr == '\n') ptr++;
    }
    return count;
}

void readNumbers(char *line, int row[], int n) {
    int idx = 0, num;
    char *ptr = line;
    while (sscanf(ptr, "%d", &num) == 1 && idx < n) {
        row[idx++] = num;
        while (*ptr != ' ' && *ptr != '\0' && *ptr != '\n') ptr++;
        if (*ptr == ' ' || *ptr == '\n') ptr++;
    }
}

void rotate(int n, int matrix[50][50]) {
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n / 2; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][n - 1 - j];
            matrix[i][n - 1 - j] = temp;
        }
}

int main() {
    char line[1000];
    int matrix[50][50];
    int n = 0;

    if (!fgets(line, sizeof(line), stdin)) return 0;

    n = countNumbers(line);
    readNumbers(line, matrix[0], n);

    for (int i = 1; i < n; i++) {
        if (!fgets(line, sizeof(line), stdin)) return 0;
        readNumbers(line, matrix[i], n);
    }

    rotate(n, matrix);
    ptintf("\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}
