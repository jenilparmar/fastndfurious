#include <stdio.h>
#include <string.h>

int main() {
    // 1. Off-by-one error (IndexError equivalent in C)
    int numbers[] = {10, 20, 30, 40, 50};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    for (int i = 0; i <= length; i++) { // This will cause an out-of-bounds error
        if (i < length) {
            printf("Number: %d\n", numbers[i]);
        } else {
            printf("Caught an out-of-bounds error at index %d\n", i);
        }
    }

    // 2. Null pointer dereference
    char *text = NULL;
    if (text != NULL) {
        printf("Text length: %lu\n", strlen(text));
    } else {
        printf("Caught a null pointer dereference\n");
    }

    // 3. Infinite loop (logical bug)
    int count = 0;
    // Uncommenting the following lines will cause an infinite loop
    // while (count < 5) {
    //     printf("Count: %d\n", count);
    // }

    // 4. Division by zero
    int a = 10;
    int b = 0;
    if (b != 0) {
        printf("Result: %d\n", a / b);
    } else {
        printf("Caught a division by zero error\n");
    }

    // 5. String comparison
    char s1[] = "hello";
    char s2[] = "hello";
    if (strcmp(s1, s2) == 0) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are NOT equal\n");
    }

    return 0;
}