add_library(obeyan_platform_esp32 STATIC
    src/ob_platform_esp32.c
)

add_library(obeyan::platform_esp32 ALIAS obeyan_platform_esp32)

target_link_libraries(obeyan_platform_esp32
    PUBLIC
        obeyan_platform_common
)

target_include_directories(obeyan_platform_esp32
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_library(obeyan_platform_esp32_static STATIC
    src/ob_platform_backend_static.c
)

add_library(obeyan::platform_esp32_static ALIAS obeyan_platform_esp32_static)

target_link_libraries(obeyan_platform_esp32_static
    PUBLIC
        obeyan_platform_common
)

target_include_directories(obeyan_platform_esp32_static
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
