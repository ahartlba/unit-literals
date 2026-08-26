#include <cmath>
#include <iostream>
#include <stdexcept>
#include <type_traits>

#include "ulits.h"

using namespace ulits;

namespace {

void check(bool condition, const char* message) {
  if (!condition) {
    throw std::runtime_error(message);
  }
}

constexpr bool nearly_equal(long double left, long double right,
                            long double tolerance = 1.0e-12L) {
  const auto difference = left > right ? left - right : right - left;
  return difference <= tolerance;
}

}  // namespace

int main() {
  try {
    static_assert(std::is_same_v<decltype(10_kN), _BASE_TYPE>);
    static_assert(10_kN == 10'000.0);
    static_assert(nearly_equal(500_mA, 0.5L));
    static_assert(2_kWh == 7'200'000.0);
    static_assert(1_L == 0.001);
    static_assert(1_bar == 100'000.0);

    const float force = 10_kN;
    const double voltage = 12.8_V;
    const int current = 5_A;
    const double distance = 25_cm;

    check(force == 10'000.0F, "force conversion failed");
    check(voltage == 12.8, "voltage conversion failed");
    check(current == 5, "integer destination failed");
    check(distance == 0.25, "length conversion failed");

    const auto total_voltage = voltage + 200_mV;
    check(std::abs(total_voltage - 13.0) < 1.0e-12,
          "quantity addition failed");

    check(std::abs(-20_degC - (-20.0)) < 1.0e-12,
          "negative Celsius literal failed");

    std::cout << "all units tests passed\n";
    return 0;
  } catch (const std::exception& error) {
    std::cerr << "test failure: " << error.what() << '\n';
    return 1;
  }
}
