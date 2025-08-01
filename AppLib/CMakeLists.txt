add_library(AppLib SHARED
    src/AppLogic.cpp
    include/AppLib/AppLogic.h  # Header doðru path ile dahil edildi
)

# Public header dizinleri
target_include_directories(AppLib PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
    ${CMAKE_SOURCE_DIR}/MathLib/include
    ${CMAKE_SOURCE_DIR}/CoreLib/include
)

# Baðlý kütüphaneler
target_link_libraries(AppLib PUBLIC MathLib CoreLib)

# DLL çýktý dizinleri
set_target_properties(AppLib PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/AppLib
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/AppLib
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/AppLib
)
