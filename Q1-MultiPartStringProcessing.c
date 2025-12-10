#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function Prototypes
int countVowels(char str[]);
int getStringLength(char str[]);
void reverseString(char str[]);
void appendMessage(char str[]);

int main() {
    char input[80];

    printf("Enter a sentence: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0'; // Remove newline

    printf("\nVowels: %d\n", countVowels(input));
    printf("Length: %d\n", getStringLength(input));
    
    printf("Reversed: ");
    reverseString(input);

    appendMessage(input);

    return 0;
}

int countVowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i]; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}

int getStringLength(char str[]) {
    return strlen(str);
}

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = len - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    putchar('\n');
}

void appendMessage(char str[]) {
    char sentence[100] = "I entered the string ";
    strcat(sentence, str);
    printf("Concatenated: %s\n", sentence);
}
