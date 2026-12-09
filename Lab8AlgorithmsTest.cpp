#include <gtest/gtest.h>
#include "Lab8Algorithms.h"

// --- Тести для findMinPositive ---
TEST(Lab8AlgorithmsTest, FindMinPositive_ValidArray_P) {
    std::vector<int> testArray = {15, 3, 42, 7, 9};
    EXPECT_EQ(Lab8Algorithms::findMinPositive(testArray), 3);
}

TEST(Lab8AlgorithmsTest, FindMinPositive_ContainsNonPositive_N) {
    std::vector<int> testArray = {10, -2, 5};
    EXPECT_THROW(Lab8Algorithms::findMinPositive(testArray), std::invalid_argument);
}

// --- Тести для sumNegativeArray ---
TEST(Lab8AlgorithmsTest, SumNegativeArray_ValidArray_P) {
    std::vector<int> testArray = {-5, -10, -3};
    EXPECT_EQ(Lab8Algorithms::sumNegativeArray(testArray), -18);
}

TEST(Lab8AlgorithmsTest, SumNegativeArray_ContainsPositive_N) {
    std::vector<int> testArray = {-5, 4, -2};
    EXPECT_THROW(Lab8Algorithms::sumNegativeArray(testArray), std::invalid_argument);
}

// --- Тести для fibonacci ---
TEST(Lab8AlgorithmsTest, Fibonacci_ValidIndex_P) {
    EXPECT_EQ(Lab8Algorithms::fibonacci(7), 13);
}

TEST(Lab8AlgorithmsTest, Fibonacci_NegativeIndex_N) {
    EXPECT_THROW(Lab8Algorithms::fibonacci(-3), std::invalid_argument);
}

// --- Тести для calculateCurrent ---
TEST(Lab8AlgorithmsTest, CalculateCurrent_ValidValues_P) {
    EXPECT_NEAR(Lab8Algorithms::calculateCurrent(12.0, 4.0), 3.0, 1e-4);
}

TEST(Lab8AlgorithmsTest, CalculateCurrent_ZeroResistance_N) {
    EXPECT_THROW(Lab8Algorithms::calculateCurrent(12.0, 0.0), std::invalid_argument);
}