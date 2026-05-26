#include "entropy.h"
#include "math.h"

#define MAX_CHAR 256

double entropy(long long *occurance, long size)
{
    double entropy = 0.0;
    for (int i = 0; i < 256; i++) {
        if (occurance[i] > 0) {
            double probability = (double)occurance[i] / size;
            entropy -= probability * (log(probability) / log(2.0)); // log2 conversion
        }
    }
    return entropy;
}