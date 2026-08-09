cmake_minimum_required(VERSION 3.16)
project(IshikoBasePlatform LANGUAGES CXX)

set(SOURCE_FILES
    ../../src/OS.cpp)

set(HEADER_FILES
    ../../include/Ishiko/BasePlatform.hpp
    ../../include/Ishiko/BasePlatform/Compiler.hpp
    ../../include/Ishiko/BasePlatform/linkoptions.hpp
    ../../include/Ishiko/BasePlatform/OS.hpp
    ../../include/Ishiko/BasePlatform/Runtime.hpp)

add_library(IshikoBasePlatform STATIC
    ${SOURCE_FILES}
    ${HEADER_FILES}
)

target_include_directories(IshikoBasePlatform PRIVATE
    ../../include/Ishiko/BasePlatform
)
