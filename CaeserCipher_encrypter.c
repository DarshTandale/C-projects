#include <stdio.h>

// Caesar cipher encrypter/decrypter.

int main(void) {
    char word[100];
    int n;
    printf("Write a word to encrypt/decrypt: ");
    scanf("%99s", word);
    printf("How much should the digits be shifted by: ");
    scanf("%d", &n);
    for(int i=0; word[i]!= '\0'; i++){
        char a = word[i] + n;
        printf("%c", a);
    }
    
    return 0;
}
