#include "pch.h"
#include <cmath>
#include <stdexcept>
#include <string>
#include "../Lab3_OOP/Rectangle.h"

TEST(RectangleConstructor, ValidSides)
{
    Rectangle r(3, 4);
    EXPECT_DOUBLE_EQ(r.getSideA(), 3);
    EXPECT_DOUBLE_EQ(r.getSideB(), 4);

    Rectangle small(0.0001, 0.0001);
    EXPECT_DOUBLE_EQ(small.getSideA(), 0.0001);
}

TEST(RectangleConstructor, InvalidSidesThrow)
{
    EXPECT_THROW(Rectangle r(0, 5), std::invalid_argument);
    EXPECT_THROW(Rectangle r(5, 0), std::invalid_argument);
    EXPECT_THROW(Rectangle r(-1, 5), std::invalid_argument);
    EXPECT_THROW(Rectangle r(5, -1), std::invalid_argument);
}

TEST(RectangleConstructor, DefaultHasNoSides)
{
    Rectangle r;
    EXPECT_THROW(r.getSideA(), std::logic_error);
    EXPECT_THROW(r.getSideB(), std::logic_error);
}

TEST(RectangleSetSides, ValidInput)
{
    Rectangle r(3, 4);
    r.setSides(10, 20);
    EXPECT_DOUBLE_EQ(r.getSideA(), 10);
    EXPECT_DOUBLE_EQ(r.getSideB(), 20);
}

TEST(RectangleSetSides, InvalidInputThrowsAndKeepsOldValues)
{
    Rectangle r(3, 4);
    EXPECT_THROW(r.setSides(0, 5), std::invalid_argument);
    EXPECT_THROW(r.setSides(5, -2), std::invalid_argument);
    EXPECT_DOUBLE_EQ(r.getSideA(), 3);
    EXPECT_DOUBLE_EQ(r.getSideB(), 4);
}

TEST(RectangleCalculations, DiagonalPerimeterArea)
{
    Rectangle r(3, 4);
    EXPECT_DOUBLE_EQ(r.calculateDiagonal(), 5);
    EXPECT_DOUBLE_EQ(r.calculatePerimeter(), 14);
    EXPECT_DOUBLE_EQ(r.calculateArea(), 12);

    Rectangle f(1, 1);                                          
    EXPECT_NEAR(f.calculateDiagonal(), std::sqrt(2.0), 1e-12);
}

TEST(RectangleCalculations, NotInitializedThrows)
{
    Rectangle r;
    EXPECT_THROW(r.calculateDiagonal(), std::logic_error);
    EXPECT_THROW(r.calculatePerimeter(), std::logic_error);
    EXPECT_THROW(r.calculateArea(), std::logic_error);
}

TEST(RectangleAreaOverload, ParametersAreChecked)
{
    Rectangle r(3, 4);
    EXPECT_DOUBLE_EQ(r.calculateArea(5, 6), 30);
    EXPECT_DOUBLE_EQ(r.getSideA(), 3);
    EXPECT_THROW(r.calculateArea(0, 6), std::invalid_argument);
    EXPECT_THROW(r.calculateArea(5, -6), std::invalid_argument);
}

TEST(RectangleIncrementDecrement, ChangeSidesProportionally)
{
    Rectangle r(3, 4);
    Rectangle& same = ++r;
    EXPECT_NEAR(r.getSideA(), 3.3, 1e-9);
    EXPECT_NEAR(r.getSideB(), 4.4, 1e-9);
    EXPECT_EQ(&same, &r);

    Rectangle q(3, 4);
    --q;
    EXPECT_NEAR(q.getSideA(), 2.7, 1e-9);
    EXPECT_NEAR(q.getSideB(), 3.6, 1e-9);
    EXPECT_NEAR(q.getSideA() / q.getSideB(), 3.0 / 4.0, 1e-12);
}

TEST(RectangleIncrementDecrement, NotInitializedThrows)
{
    Rectangle r;
    EXPECT_THROW(++r, std::logic_error);
    EXPECT_THROW(--r, std::logic_error);
}

TEST(RectanglePlus, SumsSidesAndKeepsOperands)
{
    Rectangle first(2, 3);
    Rectangle second(4, 5);
    Rectangle sum = first + second;
    EXPECT_DOUBLE_EQ(sum.getSideA(), 6);
    EXPECT_DOUBLE_EQ(sum.getSideB(), 8);
    EXPECT_DOUBLE_EQ(first.getSideA(), 2);
    EXPECT_DOUBLE_EQ(second.getSideB(), 5);

    Rectangle empty;
    EXPECT_THROW(first + empty, std::logic_error);
}

TEST(RectanglePrint, PrintsDataAndTitle)
{
    Rectangle r(3, 4);

    testing::internal::CaptureStdout();
    r.print();
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_FALSE(output.empty());
    EXPECT_NE(output.find("3"), std::string::npos);
    EXPECT_NE(output.find("4"), std::string::npos);

    testing::internal::CaptureStdout();
    r.print("Title");
    output = testing::internal::GetCapturedStdout();
    EXPECT_NE(output.find("Title"), std::string::npos);

    Rectangle empty;
    testing::internal::CaptureStdout();
    EXPECT_THROW(empty.print(), std::logic_error);
    testing::internal::GetCapturedStdout();
}