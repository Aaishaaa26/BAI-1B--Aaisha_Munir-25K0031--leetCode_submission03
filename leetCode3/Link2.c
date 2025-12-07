#include <stdio.h>
#include <string.h>

int isPalindrome(char s[]) {
    int left = 0;
    int right = strlen(s) - 1;
    while (left < right) {
        if (s[left] != s[right]) return 0;
        left++;
        right--;
    }
    return 1;
}

int main() {
    char words[100][200];
    int n = 0;
    char line[1000];

    fgets(line, sizeof(line), stdin);

    char *ptr = line;
    while (sscanf(ptr, "%s", words[n]) == 1) {
        n++;
        while (*ptr != ' ' && *ptr != '\0' && *ptr != '\n') ptr++;
        if (*ptr == ' ' || *ptr == '\n') ptr++;
    }

    for (int i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            printf("%s", words[i]);
            return 0;
        }
    }

    return 0;
}
