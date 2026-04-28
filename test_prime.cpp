#include <gtest/gtest.h>
#include <string>

std::string factorize(int n) {
  std::string result = "";
for (int i = 2; i * i <= n; i++) {
    while (n % i == 0) {
      result += std::to_string(i);
      result += " ";
      n = n / i;
     }
}
if (n > 1) {
  result += std::to_string(n);
  result += " ";
}
if (result != "") {
    result.pop_back();
  }

  return result;
}
TEST(FactorizeTest, HandlesOne) {
  EXPECT_EQ(factorize(1), "");
}
TEST(FactorizeTest, HandlesPrimeNumber) {
  EXPECT_EQ(factorize(7), "7");
}
TEST(FactorizeTest, HandlesCompositeNumber) {
  EXPECT_EQ(factorize(60), "2 2 3 5");
}
TEST(FactorizeTest, HandlesPowerOfPrime) {
  EXPECT_EQ(factorize(8), "2 2 2");
}
TEST(FactorizeTest, HandlesLargerNumber) {
  EXPECT_EQ(factorize(100), "2 2 5 5");
}
