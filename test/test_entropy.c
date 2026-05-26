#include "unity.h"
#include "entropy.h"

void setUp(void) { /* Optional: Run before each test */ }
void tearDown(void) { /* Optional: Run after each test */ }


void test_entropy_empty(void)
{
    long long data[0] = {};
    int actual = entropy(data, 0);
    TEST_ASSERT_EQUAL_UINT(0, actual);
}

void test_entropy_text(void)
{
    long long data[0] = {};
    data[108] = 3;
    data[111] = 2;
    data[100] = 1;
    data[101] = 1;
    data[104] = 1;
    data[114] = 1;
    data[119] = 1;
    data[32] = 1;
    int actual = entropy(data, 11);
    TEST_ASSERT_EQUAL_UINT(4, actual);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_entropy_empty);
    RUN_TEST(test_entropy_text);
    return UNITY_END();
}