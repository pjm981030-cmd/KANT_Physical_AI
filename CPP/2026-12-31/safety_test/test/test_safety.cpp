#include <gtest/gtest.h>
#include "robot_utils/safety.hpp"

TEST(SafetyTest, ZeroSpeed) {
    EXPECT_DOUBLE_EQ(computeStopDistance(0.0), 0.0);
}

TEST(SafetyTest, IncreasesWithSpeed) {
    EXPECT_GT(computeStopDistance(2.0),
              computeStopDistance(1.0));
}

TEST(SafetyTest, Formula) {
    EXPECT_NEAR(computeStopDistance(1.0),
                1.0 / 3.0, 1e-6);
}
