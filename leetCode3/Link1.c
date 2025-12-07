#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void reverseVowels(char s[]) {
    int left = 0, right = strlen(s) - 1;
    while (left < right) {
        while (left < right && !isVowel(s[left])) left++;
        while (left < right && !isVowel(s[right])) right--;
        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
}

int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    int len = strlen(s);
    if(s[len-1]=='\n') s[len-1]='\0';
    reverseVowels(s);
    printf("%s", s);
    return 0;
}
