#include <stdio.h>
#include <stdlib.h>
#include "entropy.h"

#define BUFFER_SIZE 65536

int main(int argc, char* argv[])
{
    long long byte_counts[256] = {0};
    unsigned char buffer[BUFFER_SIZE];
    long long total_bytes = 0;
    size_t bytes_read;
    FILE *file = NULL;
    if(argc > 1)
        file = fopen(argv[1], "rb");
    if(!file)
        return 0;

    fseek(file, 0, SEEK_END);
    long file_size = ftell(file);
    rewind(file);


    if (!buffer) { fclose(file); return 1; }

    while ((bytes_read = fread(buffer, 1, BUFFER_SIZE, file)) > 0) {
        for (size_t i = 0; i < bytes_read; i++) {
            byte_counts[buffer[i]]++;
        }
        total_bytes += bytes_read;
    }



    int ent = entropy(byte_counts, file_size);

    fclose(file);
    return ent;
}


