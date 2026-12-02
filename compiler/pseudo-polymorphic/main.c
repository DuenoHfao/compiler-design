#include <stdlib.h>
#include <stdio.h>

#include <stb/stb_ds.h>

#define STB_DS_IMPLEMENTATION

struct Hashmap {
    char* key;
    char* value;
} typedef Hashmap;

enum DataTypes {
    INT,
    FLOAT,
    DOUBLE,
    LONG,
    CHAR,
    BOOL
};

int main(int argc, char** argv) {
    // printf("Argc: %d\n", argc);
    // int i = 0;
    // while (argv[++i]) {
    //     printf("%s ", argv[i]);
    // }
    // printf("\n");

    FILE *fileptr = fopen(argv[1], "r");

    fseek(fileptr, 0L, SEEK_END);
    long file_size = ftell(fileptr);
    fseek(fileptr, 0L, SEEK_SET);

    char ch;
    char* buf = malloc(sizeof(file_size));

    if (fileptr == NULL) {
        return 1;
    }

    while ((ch = fgetc(fileptr)) != EOF) {
        putchar(ch);
    }
        

    fclose(fileptr);
}