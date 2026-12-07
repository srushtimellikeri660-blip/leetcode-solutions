#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    // Test case 1: Typical case
    char str1[] = "hello";
    reverseString(str1);
    printf("Reversed string: %s\n", str1);

    // Test case 2: Edge case
    char str2[] = "a";
    reverseString(str2);
    printf("Reversed string: %s\n", str2);

    return 0;
}