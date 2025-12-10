#include <stdio.h>
#include <string.h>

// Function Prototypes
void compareToHelloWorld(char str[]);
void findSubstringIS(char str[]);

int main() {
    char input[100];

    printf("Enter a string: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0'; // Remove newline

    compareToHelloWorld(input);
    findSubstringIS(input);

    return 0;
}

void compareToHelloWorld(char str[]) {
    if (strcmp(str, "Hello World") == 0) {
        printf("The string matches \"Hello World\"\n");
    } else {
        printf("The string does not match \"Hello World\"\n");
    }
}

void findSubstringIS(char str[]) {
    int count = 0;
    char *ptr = str;

    while ((ptr = strstr(ptr, "is")) != NULL) {
        count++;
        ptr += 2; // Move past this "is"
    }

    if (count > 0) {
        printf("The substring \"is\" appears %d time(s).\n", count);
    } else {
        printf("The substring \"is\" was not found.\n");
    }
}
