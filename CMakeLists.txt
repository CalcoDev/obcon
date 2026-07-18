cmake_minimum_required(VERSION 3.22)

project(obeyan VERSION 0.1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

option(OB_BUILD_DESKTOP "Build the desktop backend skeleton" ON)
option(OB_BUILD_WEB "Build the web backend skeleton" ON)
option(OB_BUILD_ESP32 "Build the ESP32 backend skeleton" ON)
option(
    OB_PLATFORM_STATIC_DISPATCH
    "Route platform calls through direct backend symbols instead of the ops table"
    OFF
)

if(OB_PLATFORM_STATIC_DISPATCH AND NOT OB_BUILD_ESP32)
    message(FATAL_ERROR "OB_PLATFORM_STATIC_DISPATCH currently requires OB_BUILD_ESP32=ON.")
endif()

add_subdirectory(engine)
add_subdirectory(platforms)
add_subdirectory(tools)
