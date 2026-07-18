add_library(obeyan_engine STATIC
    src/core/ob_log.c
    src/platform/ob_platform.c
    src/runtime/ob_engine.c
)

add_library(obeyan::engine ALIAS obeyan_engine)

target_include_directories(obeyan_engine
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
        ${PROJECT_SOURCE_DIR}/platforms/common/include
)

target_compile_definitions(obeyan_engine
    PUBLIC
        $<$<BOOL:${OB_PLATFORM_STATIC_DISPATCH}>:OB_PLATFORM_STATIC_DISPATCH=1>
)
