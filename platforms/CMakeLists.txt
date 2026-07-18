add_library(obeyan_platform_common INTERFACE)

add_library(obeyan::platform_common ALIAS obeyan_platform_common)

target_include_directories(obeyan_platform_common
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/common/include
        ${PROJECT_SOURCE_DIR}/engine/include
)

if(OB_BUILD_DESKTOP)
    add_subdirectory(desktop_sdl)
endif()

if(OB_BUILD_WEB)
    add_subdirectory(web_emscripten)
endif()

if(OB_BUILD_ESP32)
    add_subdirectory(esp32)
endif()
