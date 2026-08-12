cmake_minimum_required(VERSION 3.16)
project(IshikoBasePlatform LANGUAGES CXX)

set(SOURCE_FILES
    ../../src/OS.cpp
)

set(HEADER_FILES
    ../../include/Ishiko/BasePlatform.hpp
    ../../include/Ishiko/BasePlatform/Compiler.hpp
    ../../include/Ishiko/BasePlatform/linkoptions.hpp
    ../../include/Ishiko/BasePlatform/OS.hpp
    ../../include/Ishiko/BasePlatform/Runtime.hpp
)

add_library(ishiko_baseplatform STATIC
    ${SOURCE_FILES}
    ${HEADER_FILES}
)

set_target_properties(ishiko_baseplatform PROPERTIES
    ARCHIVE_OUTPUT_DIRECTORY $<1:${CMAKE_CURRENT_SOURCE_DIR}/../../lib>
)

set_target_properties(ishiko_baseplatform PROPERTIES
    PREFIX lib
)

if(CMAKE_VS_PLATFORM_NAME STREQUAL "x64")
    set(NUIME_ARCH_TAG "-x64")
elseif(CMAKE_VS_PLATFORM_NAME STREQUAL "Win32")
    set(NUIME_ARCH_TAG "-x86")
endif()

set_target_properties(ishiko_baseplatform PROPERTIES
    OUTPUT_NAME ishiko_baseplatform$<$<CONFIG:Debug>:-gd>${NUIME_ARCH_TAG}
)

target_include_directories(ishiko_baseplatform PRIVATE
    ../../include/Ishiko/BasePlatform
)
