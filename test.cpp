#include <gtest/gtest.h>
#include <stdio.h>
#include "process.h"

using namespace proto;

TEST(Lab11_1CTest, CountSymbols)
{
    const char* testFile = "test_t.txt";
    FILE* f = fopen(testFile, "w");
    fprintf(f, "a + b = c - d\n");
    fprintf(f, "x = 10 + 20 - 5\n");
    fprintf(f, "++ -- ===\n");
    fclose(f);

    int cplus = 0;
    int cminus = 0;
    int cequal = 0;

    EXPECT_TRUE(CountSymbols(testFile, cplus, cminus, cequal));
    EXPECT_EQ(cplus, 4);
    EXPECT_EQ(cminus, 4);
    EXPECT_EQ(cequal, 5);

    remove(testFile);
}
