#include <stdio.h>
int main(){
    char str[100];
    int count = 0;
    printf("Enter a sentence: ");
    scanf("%99[^\n]", str);
    while(str[count] != '\0'){
        count++;
    }
    printf("\nYour sentence: %s\n", str);
    printf("Total characters (including spaces): %d", count);
    return 0;
}