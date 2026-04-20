idf_component_register(
    # Storage is header-only (AshuraPrefs.h)
    SRCS
        "storage_stub.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"

    REQUIRES
        nvs_flash
        log
        shared
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)