/**
 * @file 05: Quillでのstd::unordered_mapでの表示
 *
 */

#include <unordered_map>

#include "quill/Backend.h"
#include "quill/Frontend.h"
#include "quill/LogMacros.h"
#include "quill/sinks/ConsoleSink.h"
#include "quill/std/UnorderedMap.h"

int main() {
  quill::Backend::start();

  auto logger = quill::Frontend::create_or_get_logger(
    "root", quill::Frontend::create_or_get_sink<quill::ConsoleSink>("root_sink"));

  auto value = std::unordered_map<int, std::string>{{1, "one"}, {2, "two"}, {3, "three"}};

  LOG_INFO(logger, "unordered_map: {}\n", value);
}
