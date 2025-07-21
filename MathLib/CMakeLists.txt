# MathLib/CMakeLists.txt

add_library(MathLib SHARED
    src/Calculator.cpp
)

# Header dosyalarý ve baðýmlý kütüphaneler
target_include_directories(MathLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_SOURCE_DIR}/CoreLib/include
)

# CoreLib'e baðýmlýlýk
target_link_libraries(MathLib PUBLIC CoreLib)

# DLL çýktýsý
set_target_properties(MathLib PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/MathLib
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/MathLib
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/MathLib
)
