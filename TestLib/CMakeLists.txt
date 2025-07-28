cmake_minimum_required(VERSION 3.14)
project(TestLib LANGUAGES CXX)

# 1. FetchContent altyapýsýný etkinleþtir ve GoogleTest'i tanýmla
include(FetchContent)
FetchContent_Declare(
  googletest
  URL  https://github.com/google/googletest/archive/release-1.12.1.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE   # ? bu satýr eklendi
)
# GoogleTest kaynaklarýný indir, derle ve gtest / gtest_main hedeflerini kullanýlabilir kýl
FetchContent_MakeAvailable(googletest)

# 2. Test yürütülebilirini oluþtur
add_executable(TestLib
  src/TestSuite.cpp
)

# 3. Projenizin diðer modüllerinin include dizinleri
target_include_directories(TestLib PRIVATE
  ${CMAKE_SOURCE_DIR}/CoreLib/include
  ${CMAKE_SOURCE_DIR}/MathLib/include
  ${CMAKE_SOURCE_DIR}/AppLib/include
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# 4. Kütüphaneleri linkle (gtest_main, gtest'i de kapsar)
target_link_libraries(TestLib PRIVATE
  MathLib
  CoreLib
  AppLib
  gtest_main
)

# 5. CTest desteði ve test kaydý
enable_testing()
add_test(NAME ModularTests COMMAND TestLib)

