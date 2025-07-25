#include <gtest/gtest.h>
#include "MathLib/Calculator.h"

TEST(CalculatorTest, Add) {
    MathLib::Calculator calc;
    EXPECT_EQ(calc.Add(4, 6), 10);
}

TEST(CalculatorTest, Subtract) {
    MathLib::Calculator calc;
    EXPECT_EQ(calc.Subtract(10, 3), 7);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


