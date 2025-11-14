#include <stdio.h>
#include <stdlib.h>

char* stringlength() {
    int len = 1, i;
    char ch;
    char *p = NULL;

    p = (char*)malloc(len);
    if (p == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    printf("Enter a string (Press Enter to stop): ");
    ch = getchar();  // Using getchar instead of getche() for portability
    *p = ch;

    // Resize the string as we enter more characters
    while (ch != '\n') {  // Loop until Enter is pressed (newline)
        len++;  // Increase the length for the next character
        p = (char*)realloc(p, len);  // Resize the memory block

        if (p == NULL) {  // Check if realloc was successful
            printf("Memory allocation failed!\n");
            return NULL;
        }

        *(p + len - 2) = ch;  // Store the character in the allocated memory
        ch = getchar();  // Get next character
    }

    *(p + len - 1) = '\0';  // Null terminate the string

    return p;  // Return the dynamically allocated string
}

int main() {
    char *str = NULL;
    str = stringlength();

    if (str != NULL) {
        printf("You have entered: %s\n", str);
        free(str); // Don't forget to free allocated memory after usage
    }

    return 0;
}
