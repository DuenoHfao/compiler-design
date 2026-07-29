#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* create array of string pointers */
char **create_arrays(int n) {
    char **arr = malloc((1 << n) * sizeof(char *));
    if (!arr) {
        perror("malloc");
        exit(1);
    }
    return arr;
}

/* free array of strings */
void free_arrays(char **arr, int n) {
    int count = 1 << n;
    for (int i = 0; i < count; i++) {
        free(arr[i]);
    }
    free(arr);
}

/* generate grey code recursively */
void grey_code_helper(int n, char **strings) {
    if (n == 1) {
        strings[0] = malloc(2);
        strings[1] = malloc(2);
        strcpy(strings[0], "0");
        strcpy(strings[1], "1");
        return;
    }

    int half = 1 << (n - 1);
    grey_code_helper(n - 1, strings);

    /* build reflected half */
    for (int i = 0; i < half; i++) {
        strings[half + i] = malloc(n + 1);
        strcpy(strings[half + i], strings[half - 1 - i]);
    }

    /* append a to first half, b to second half */
    for (int i = 0; i < half; i++) {
        strings[i] = realloc(strings[i], n + 1);
        strings[i][n - 1] = '0';
        strings[i][n] = '\0';
    }
    for (int i = half; i < 2 * half; i++) {
        strings[i][n - 1] = '1';
        strings[i][n] = '\0';
    }
}

/* wrapper keeping signature unchanged */
void grey_code(int n, char **strings) {
    grey_code_helper(n, strings);
}

/* demo main */
int main(void) {
    int n = 3;
    char **arr = create_arrays(n);
    grey_code(n, arr);

    for (int i = 0; i < (1 << n); i++) {
        printf("%s\n", arr[i]);
    }

    free_arrays(arr, n);
    return 0;
}