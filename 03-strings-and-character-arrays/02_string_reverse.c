#include <stdio.h>

int main() {
    char str[100];
    int length = 0;
    int left, right;
    char temp;

    printf("Enter a string to reverse: ");
    scanf("%99[^\n]", str);

    while (str[length] != '\0') {
        length++;
    }

    left = 0;
    right = length - 1;

    while (left < right) {
        temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }

    printf("\nReversed string: %s\n", str);

    return 0;
}