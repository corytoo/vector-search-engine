#include <gtest/gtest.h>
#include "similarity.h"

TEST(MagnitudeTest, PositiveComponents)
{
    Vector a = {3, 4};

    EXPECT_FLOAT_EQ(magnitude(a), 5.0f);
}

TEST(MagnitudeTest, ZeroComponents)
{
    Vector a = {0, 0};

    EXPECT_FLOAT_EQ(magnitude(a), 0.0f);
}

TEST(MagnitudeTest, NegativeComponents)
{
    Vector a = {-3, -4};

    EXPECT_FLOAT_EQ(magnitude(a), 5.0f);
}