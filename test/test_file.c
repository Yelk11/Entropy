#include "unity.h"


void setUp(void) { /* Optional: Run before each test */ }
void tearDown(void) { /* Optional: Run after each test */ }


void test_no_file()
{

}

int main()
{
    UNITY_BEGIN();
    RUN_TEST(test_no_file);
    return UNITY_END();
}