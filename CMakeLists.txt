cmake_minimum_required(VERSION 3.16)
project(RetroEmu CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

# SDL2 is the only allowed graphics/input/audio layer (subject, chapter IV).
find_package(SDL2 REQUIRED)

# The core knows nothing about SDL, so tests and the debugger can drive it headless.
file(GLOB_RECURSE CORE_SOURCES CONFIGURE_DEPENDS src/core/*.cpp)
add_library(retroemu_core STATIC ${CORE_SOURCES})
target_include_directories(retroemu_core PUBLIC src)
target_compile_options(retroemu_core PUBLIC -Wall -Wextra -Wpedantic)

add_executable(retroemu src/main.cpp)
target_link_libraries(retroemu PRIVATE retroemu_core SDL2::SDL2)

enable_testing()
add_executable(test_core tests/test_core.cpp)
target_link_libraries(test_core PRIVATE retroemu_core)
# Release defines NDEBUG, which would turn every assert in the tests into a no-op.
target_compile_options(test_core PRIVATE -UNDEBUG)
add_test(NAME core COMMAND test_core)
