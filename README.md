# Quillライブラリで日付を出力するサンプルコード集

[ブログ記事](https://toge.hatenablog.com/entry/2025/08/25/195311)のサンプルコード集になります。
詳しくはブログ記事をご覧ください。

## プロジェクト概要

以下のライブラリを利用しています。

- **fmtlib**: C++11対応の外部フォーマットライブラリでの時刻表示
- **std::format**: C++23標準のフォーマット機能での時刻表示
- **Quill**: 高性能ログライブラリでの時刻表示とSTLコンテナーのロギング

## 必要な環境

- C++コンパイラ (C++11/17/23対応)
    - GCC 10以降推奨
    - Clang 13以降推奨
- CMake 3.25以降
- vcpkgパッケージマネージャー

## ビルド方法

vcpkgをインストールした上で、以下を実行してください。

```bash
# CMakeでプロジェクトを設定
cmake -B build -DCMAKE_TOOLCHAIN_FILE=${VCPKG_ROOT}/scripts/buildsystems/vcpkg.cmake -S .

# ビルド実行
cmake --build build
```

## サンプルプログラム

### 01_fmtlib.cpp

fmtlibを使用してstd::chronoを時刻フォーマット表示します。

### 02_std_fmt.cpp

C++23標準のstd::formatを使用してstd::chronoを時刻フォーマット表示します。
C++23対応のコンパイル環境が必須です。

```cpp
#include <print>
#include <chrono>

auto now = std::chrono::system_clock::now();
std::print("Time: {:%H:%M:%S}\n", now);
```

### 03_quill_error.cpp

**意図的なコンパイルエラー例になります**
Quillでstd::chronoを直接使用した場合のエラー例になります。

### 04_quill.cpp

Quillでstd::chronoを正しく使用する方法。

### 05_unordered_map.cpp

QuillでSTLコンテナー（std::unordered_map）をログ出力例です。

## 実行方法

ビルド後、各実行ファイルを個別に実行できます：

```bash
# buildディレクトリから実行
cd build
./01_fmtlib
./02_std_fmt
./04_quill
./05_unordered_map

# 03_quill_errorは意図的にコンパイルエラーとなります
```

## 対応プラットフォーム

- Linux (x64)

Windows, macOSでは適宜ビルド方法を置き換えてください。
プラットフーム依存の機能は使っていないので普通に動くはずです。

## 参考リンク

- [fmtlib Documentation](https://fmt.dev/)
- [Quill Documentation](https://quillcpp.readthedocs.io/)
- [C++23 std::format Reference](https://en.cppreference.com/w/cpp/utility/format)
