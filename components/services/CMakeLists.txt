idf_component_register(
    SRCS
        "DeviceService.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"
        "${CMAKE_SOURCE_DIR}/components"

    REQUIRES
        log
        json
        freertos
        network
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)