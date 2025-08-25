cmake_minimum_required(VERSION 3.25)
project(blog-2025-08-25 LANGUAGES CXX)

## add warning
if(CMAKE_COMPILER_IS_GNUCXX)
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -pedantic")
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -g3")
endif()

if(MSVC)
    if(CMAKE_CXX_FLAGS MATCHES "/W[0-4]")
        string(REGEX REPLACE "/W[0-4]" "/W4" CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS}")
    else()
        set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} /W4")
    endif()
endif()

## other flag
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

## 依存パッケージの検出

find_package(fmt REQUIRED CONFIG)
find_package(quill REQUIRED CONFIG)

## 以下サンプルコード

# 01: fmtlibでのstd::chronoの表示
add_executable(01_fmtlib 01_fmtlib.cpp)
target_link_libraries(01_fmtlib PRIVATE
    fmt::fmt
)
target_compile_features(01_fmtlib PRIVATE cxx_std_11)

# 02: std::formatでのstd::chronoの表示
add_executable(02_std_fmt 02_std_fmt.cpp)
target_compile_features(02_std_fmt PRIVATE cxx_std_23)

# 03: Quillでのstd::chronoの表示(コンパイルエラー)
add_executable(03_quill_error 03_quill_error.cpp)
target_link_libraries(03_quill_error PRIVATE
    quill::quill
)
target_compile_features(03_quill_error PRIVATE cxx_std_17)

# 04: Quillでのstd::chronoの表示
add_executable(04_quill 04_quill.cpp)
target_link_libraries(04_quill PRIVATE
    quill::quill
)
target_compile_features(04_quill PRIVATE cxx_std_17)

# 05: Quillでのstd::unordered_mapでの表示
add_executable(05_unordered_map 05_unordered_map.cpp)
target_link_libraries(05_unordered_map PRIVATE
    quill::quill
)
target_compile_features(05_unordered_map PRIVATE cxx_std_17)
