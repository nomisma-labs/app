# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

cmake_minimum_required(VERSION 4.4)
include(${CMAKE_CURRENT_LIST_DIR}/../../../cmake/kit/std_modules.cmake)
project(app_library_usage LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(LIBRARY_USAGE_MODE STREQUAL "package")
    find_package(app CONFIG REQUIRED)
else()
    include(FetchContent)
    FetchContent_Declare(app SOURCE_DIR ${LIBRARY_USAGE_SOURCE_DIR})
    FetchContent_MakeAvailable(app)
endif()

enable_testing()
add_executable(use_library use_library_test.cxx)
target_link_libraries(use_library PRIVATE nom::app)
nom_enable_std_modules(use_library)
add_test(NAME use_library COMMAND use_library)
