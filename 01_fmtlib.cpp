/**
 * @brief 01: fmtlibでのstd::chronoの表示
 */

#include <chrono>

#include "fmt/chrono.h"

int main() {
  auto now = std::chrono::system_clock::now();
  fmt::print("Time: {:%H:%M:%S}\n", now);
}
