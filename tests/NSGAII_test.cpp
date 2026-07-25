#include "NSGAIIAlgorithm.hpp"
#include <iostream>
#include <gtest/gtest.h>

TEST(NSGAII_test, InitialPopulation)
{
    NSGAIIAlgorithme NSGAII("knapsack.txt", 100, 5);
    EXPECT_EQ(NSGAII.NbPop, 100);
}

TEST(NSGAII_test, InitialSample)
{
    NSGAIIAlgorithme NSGAII("knapsack.txt", 100, 5);
    EXPECT_EQ(NSGAII.Nbind, 100);
}


