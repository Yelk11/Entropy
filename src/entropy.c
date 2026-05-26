#include "entropy.h"
#include "math.h"

#define MAX_CHAR 256

int entropy(long long occurance[], long size)
{
    int entropy = 0;
    for(int i = 0; i < MAX_CHAR; i++)
    {
        if(occurance[i] > 0)
        {
            int p = occurance[i] / size;
            entropy -= p * (log(p) / log(2.0));
        }
    }
    return entropy;
}