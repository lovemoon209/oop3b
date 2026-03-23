#include "Triad.h"
#include "Vector3D.h"
#include <gtest/gtest.h>
#include <string>

// --- Тести для Triad ---
TEST(TriadTest, DefaultConstructor) {
  Triad t;
  EXPECT_DOUBLE_EQ(t.getFirst(), 0.0);
  EXPECT_DOUBLE_EQ(t.getSecond(), 0.0);
  EXPECT_DOUBLE_EQ(t.getThird(), 0.0);
}

TEST(TriadTest, IncrementDecrement) {
  Triad t(1.0, 2.0, 3.0);
  ++t; // Стає (2, 3, 4)
  EXPECT_DOUBLE_EQ(t.getFirst(), 2.0);
  EXPECT_DOUBLE_EQ(t.getThird(), 4.0);

  --t; // Повертається до (1, 2, 3)
  EXPECT_DOUBLE_EQ(t.getFirst(), 1.0);
  EXPECT_DOUBLE_EQ(t.getThird(), 3.0);
}

// --- Тести для Vector3D ---
TEST(Vector3DTest, InitConstructor) {
  Vector3D v(1.0, 2.0, 3.0);
  EXPECT_DOUBLE_EQ(v.getX(), 1.0);
  EXPECT_DOUBLE_EQ(v.getY(), 2.0);
  EXPECT_DOUBLE_EQ(v.getZ(), 3.0);
}

TEST(Vector3DTest, MultiplicationByScalar) {
  Vector3D v(1.0, -2.0, 3.0);
  // Використовуємо оператор *, а не метод multiply
  Vector3D result = v * 2.0;
  EXPECT_DOUBLE_EQ(result.getX(), 2.0);
  EXPECT_DOUBLE_EQ(result.getY(), -4.0);
  EXPECT_DOUBLE_EQ(result.getZ(), 6.0);
}

TEST(Vector3DTest, Comparison) {
  Vector3D v1(1.0, 2.0, 3.0);
  Vector3D v2(1.0, 2.0, 3.0);
  Vector3D v3(0.0, 0.0, 0.0);

  // Використовуємо оператори == та !=, а не equals
  EXPECT_TRUE(v1 == v2);
  EXPECT_FALSE(v1 == v3);
  EXPECT_TRUE(v1 != v3);
}

TEST(Vector3DTest, LengthCalculation) {
  Vector3D v(3.0, 4.0, 0.0);
  // Довжина обчислюється через оператор приведення до double
  double len = static_cast<double>(v);
  EXPECT_DOUBLE_EQ(len, 5.0);
}

TEST(Vector3DTest, ComparisonOperators) {
  Vector3D v1(3.0, 4.0, 0.0); // довжина 5
  Vector3D v2(6.0, 8.0, 0.0); // довжина 10

  // Використовуємо оператори < та >, які порівнюють довжини
  EXPECT_TRUE(v1 < v2);
  EXPECT_TRUE(v2 > v1);
  EXPECT_FALSE(v1 > v2);
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}