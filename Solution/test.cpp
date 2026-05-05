#include <gtest/gtest.h>
#include "../haders/RightAngled.h"

TEST(TriangleTest, AreaCalculation) {
    RightAngled ra;
    RightAngled::Triangle t;
    t.Init(3, 4, 5);
    ra.Init(t);
    
    EXPECT_DOUBLE_EQ(ra.getArea(), 6.0);
}

TEST(TriangleTest, InvalidTriangle) {
    RightAngled ra;
    RightAngled::Triangle t;
    // трикутник не існує, Init має повернути false
    EXPECT_FALSE(t.Init(1, 1, 10));
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}