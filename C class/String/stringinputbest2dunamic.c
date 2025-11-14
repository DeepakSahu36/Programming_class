#include <stdio.h>
#include <stdlib.h>

char* stringlength() {
    int len = 1, i;
    char ch;
    char *p = NULL, *q = NULL;

    p = (char*)malloc(len);
    if (p == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    printf("Enter a string (Press Enter to stop): ");
    ch = getchar();  // Using getchar instead of getche() for portability
    *p = ch;

    do {
        q = (char*)malloc(len + 1);
        if (q == NULL) {
            printf("Memory allocation failed!\n");
            free(p);
            return NULL;
        }

        for (i = 0; i < len; i++) {
            *(q + i) = *(p + i);
        }
        *(q + i) = '\0'; // Add null terminator

        len++;
        free(p);
        p = q;

        ch = getchar(); // Get next character
        *(p + len - 1) = ch; // Store character before resizing
    } while (ch != '\n'); // Loop until Enter key is pressed

    q = (char*)malloc(len); // Final allocation
    if (q == NULL) {
        printf("Memory allocation failed!\n");
        free(p);
        return NULL;
    }

    for (i = 0; i < len - 1; i++) {
        *(q + i) = *(p + i);
    }
    *(q + len - 1) = '\0'; // Null terminate the string

    free(p); // Free the old memory
    return q;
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
