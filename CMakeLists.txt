# ModularProject/CMakeLists.txt

cmake_minimum_required(VERSION 3.16)
project(ModularProject)

# DLL üretimi için gerekli ayar #commit denemek icin yorum satiri
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

# gtest için ayar
set(CTEST_USE_DEFAULT_TEST_OUTPUT TRUE)

# TestLib’i isteğe bağlı kıl
option(BUILD_TESTLIB "Build TestLib and run unit tests" OFF)

# Her alt dizini ekle
enable_testing()
if (BUILD_TESTLIB)
  add_subdirectory(TestLib)
endif()
add_subdirectory(CoreLib)
add_subdirectory(MathLib)
add_subdirectory(AppLib)

