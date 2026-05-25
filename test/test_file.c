#include "unity.h"
#include "entropy.h"

void setUp(void) { /* Optional: Run before each test */ }
void tearDown(void) { /* Optional: Run after each test */ }


void test_entropy_empty()
{
    unsigned char* data = (unsigned char*)"";
    int actual = entropy(data);
    TEST_ASSERT_EQUAL_UINT(0, actual);
}


int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_entropy_empty);
    return UNITY_END();
}