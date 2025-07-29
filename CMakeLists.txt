# ModularProject/CMakeLists.txt

cmake_minimum_required(VERSION 3.16)
project(ModularProject)

# DLL üretimi için gerekli ayar
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

# gtest için ayar
set(CTEST_USE_DEFAULT_TEST_OUTPUT TRUE)

# Her alt dizini ekle
enable_testing()
add_subdirectory(TestLib)
add_subdirectory(CoreLib)
add_subdirectory(MathLib)
add_subdirectory(AppLib)

