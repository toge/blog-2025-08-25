/**
 * @brief 03: Quillでのstd::chronoの表示(コンパイルエラー)
 *
 * ※このソースコードは必ず失敗します。
 */

#include <chrono>

#include "quill/Backend.h"
#include "quill/Frontend.h"
#include "quill/LogMacros.h"
#include "quill/sinks/ConsoleSink.h"

int main() {
  quill::Backend::start();

  auto logger = quill::Frontend::create_or_get_logger(
    "root", quill::Frontend::create_or_get_sink<quill::ConsoleSink>("root_sink"));

  auto now = std::chrono::system_clock::now();
  LOG_INFO(logger, "Time: {:%H:%M:%S}\n", now);
}
