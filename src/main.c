#include <stdio.h>
#include <stdlib.h>
#include "entropy.h"

int main(int argc, char* argv[])
{
    FILE *file = NULL;
    if(argc > 1)
        file = fopen(argv[1], "rb");
    if(!file)
        return 0;

    fseek(file, 0, SEEK_END);
    size_t file_size = ftell(file);
    rewind(file);

    unsigned char *buffer = (unsigned char *)malloc(file_size);
    if (!buffer) { fclose(file); return 1; }

    size_t data = fread(buffer, 1, file_size, file);
    if (data != file_size) { /* handle error */ }

    int ent = entropy(&data);

    fclose(file);
    free(buffer);
    return ent;
}


