idf_component_register(
    SRCS
        "wled/WledManager.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"
        "${CMAKE_SOURCE_DIR}/components" 

    REQUIRES
        nvs_flash
        esp_http_client
        mdns
        log
        json
        freertos
        esp_timer
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)