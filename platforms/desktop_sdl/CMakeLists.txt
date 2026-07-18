add_library(obeyan_platform_desktop STATIC
    src/ob_platform_desktop.c
)

add_library(obeyan::platform_desktop ALIAS obeyan_platform_desktop)

target_link_libraries(obeyan_platform_desktop
    PUBLIC
        obeyan_platform_common
)

target_include_directories(obeyan_platform_desktop
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
