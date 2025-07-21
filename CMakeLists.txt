# ModularProject/CMakeLists.txt

cmake_minimum_required(VERSION 3.15)
project(ModularProject)

# DLL üretimi için gerekli ayar
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

# Her alt dizini ekle
add_subdirectory(CoreLib)
add_subdirectory(MathLib)
add_subdirectory(AppLib)

