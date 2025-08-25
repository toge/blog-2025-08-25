/**
 * @brief 02: std::formatでのstd::chronoの表示
 *
 * ※C++23に対応したコンパイラが必要です。
 */

#include <print>
#include <chrono>

int main() {
  auto now = std::chrono::system_clock::now();
  std::print("Time: {:%H:%M:%S}\n", now);
}
