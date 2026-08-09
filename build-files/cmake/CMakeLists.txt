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

add_library(IshikoBasePlatform STATIC
    ${SOURCE_FILES}
    ${HEADER_FILES}
)

set_target_properties(IshikoBasePlatform PROPERTIES
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/../../lib
)

target_include_directories(IshikoBasePlatform PRIVATE
    ../../include/Ishiko/BasePlatform
)
