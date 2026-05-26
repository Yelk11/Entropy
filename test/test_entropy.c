#include "unity.h"
#include "entropy.h"

void setUp(void) { /* Optional: Run before each test */ }
void tearDown(void) { /* Optional: Run after each test */ }


void test_entropy_empty(void)
{
    unsigned char* data = (unsigned char*)"";
    int actual = entropy(data, 0);
    TEST_ASSERT_EQUAL_UINT(0, actual);
}

void test_entropy_text(void)
{
    unsigned char* data = (unsigned char*)"Hello, this is dummy data!";
    int actual = entropy(data, 28);
    TEST_ASSERT_EQUAL_UINT(4, actual);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_entropy_empty);
    RUN_TEST(test_entropy_text);
    return UNITY_END();
}