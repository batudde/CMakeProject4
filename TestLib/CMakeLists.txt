add_executable(TestLib
    src/TestSuite.cpp
)

target_include_directories(TestLib PRIVATE
    ${CMAKE_SOURCE_DIR}/CoreLib/include
    ${CMAKE_SOURCE_DIR}/MathLib/include
    ${CMAKE_SOURCE_DIR}/AppLib/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(TestLib PRIVATE MathLib CoreLib AppLib gtest gtest_main)

enable_testing()
add_test(NAME ModularTests COMMAND TestLib)
