# CoreLib/CMakeLists.txt

# CoreLib adýnda bir kütüphane oluþtur
add_library(CoreLib SHARED
    src/Logger.cpp
)

# Header dosyalarýný include dizinine ekle
target_include_directories(CoreLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# DLL çýktýsýný özel bir klasöre yönlendir
set_target_properties(CoreLib PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/CoreLib
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/CoreLib
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/CoreLib
)
