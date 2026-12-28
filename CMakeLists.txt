# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

cmake_minimum_required(VERSION 4.4)

include(cmake/kit/std_modules.cmake)

# The version lives only here; releases are tagged v<version> (docs/kit/build.md#versioning).
project(app
    VERSION 0.1.10
    DESCRIPTION "Reusable C++ application components for Nomisma"
    LANGUAGES CXX)

include(cmake/kit/nom_kit.cmake)
nom_project_options()

nom_require_submodule(external/asio_comm)
FetchContent_Declare(asio_comm SOURCE_DIR ${PROJECT_SOURCE_DIR}/external/asio_comm)
FetchContent_MakeAvailable(asio_comm)

# Boost comes from system packages (docs/kit/build.md#dependencies).
nom_find_boost()

# Discover Catch2 before any code directory can register an inline test suite.
if(nom_build_tests)
    enable_testing()
    nom_find_catch2()
endif()

add_subdirectory(src)

if(nom_build_apps)
    add_subdirectory(apps)
endif()

if(nom_build_tests)
    add_subdirectory(tests)
endif()
