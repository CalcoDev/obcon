add_library(obeyan_platform_web STATIC
    src/ob_platform_web.c
)

add_library(obeyan::platform_web ALIAS obeyan_platform_web)

target_link_libraries(obeyan_platform_web
    PUBLIC
        obeyan_platform_common
)

target_include_directories(obeyan_platform_web
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
