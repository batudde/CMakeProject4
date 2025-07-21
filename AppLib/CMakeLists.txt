# AppLib/CMakeLists.txt

add_library(AppLib SHARED
    src/AppLogic.cpp
)

# Header ve baðýmlý kütüphaneler
target_include_directories(AppLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_SOURCE_DIR}/MathLib/include
    ${CMAKE_SOURCE_DIR}/CoreLib/include
)

# Baðýmlýlýklarý baðla
target_link_libraries(AppLib PUBLIC MathLib CoreLib)

# DLL çýktýsý
set_target_properties(AppLib PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/AppLib
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/AppLib
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/AppLib
)
