cmake_minimum_required(VERSION 3.21)

set(PROJECT_NAME "flip-color")
project(${PROJECT_NAME})

# Set target platform
set(GEODE_TARGET_PLATFORM "Windows")

# Set up the mod binary
add_library(${PROJECT_NAME} SHARED
    src/main.cpp
)

# Set up Geode
if (NOT DEFINED ENV{GEODE_SDK})
    message(FATAL_ERROR "Unable to find Geode SDK. Please define GEODE_SDK environment variable to point to Geode")
else()
    message(STATUS "Found Geode: $ENV{GEODE_SDK}")
endif()

add_subdirectory($ENV{GEODE_SDK} ${CMAKE_CURRENT_BINARY_DIR}/geode)

# Set up dependencies, resources, etc.
setup_geode_mod(${PROJECT_NAME})