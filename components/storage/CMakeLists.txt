idf_component_register(
    # Storage is header-only (AshuraPrefs.h)
    SRCS
        "storage_stub.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"
        "${CMAKE_SOURCE_DIR}/components"

    REQUIRES
        nvs_flash
        log
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)