add_executable(obcon
    src/main.c
)

target_link_libraries(obcon
    PRIVATE
        obeyan_engine
)

if(OB_PLATFORM_STATIC_DISPATCH)
    target_link_libraries(obcon
        PRIVATE
            obeyan_platform_esp32_static
    )
endif()

target_include_directories(obcon
    PRIVATE
        ${PROJECT_SOURCE_DIR}/engine/include
)
