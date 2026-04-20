# components/shared/CMakeLists.txt  ← NEW component
idf_component_register(
    SRCS
        "shared_stub.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"

    REQUIRES
        freertos 
        log 
        esp_timer 
        nvs_flash
        esp_http_client 
        lwip
)

target_compile_options(${COMPONENT_LIB} PRIVATE
    -std=gnu++17
    -Wno-unused-function
    -Wno-missing-field-initializers
)