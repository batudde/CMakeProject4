#include <gtest/gtest.h>
#include "MathLib/Calculator.h"

TEST(CalculatorTest, Add) {
    EXPECT_EQ(MathLib::Calculator::Add(4, 6), 10);
}

TEST(CalculatorTest, Subtract) {
    EXPECT_EQ(MathLib::Calculator::Subtract(10, 3), 7);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

