idf_component_register(
    SRCS
        "WiFiManager.cpp"
        "WebSocketManager.cpp"
        "MessageRouter.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"

    REQUIRES
        services
        shared

        nvs_flash
        esp_wifi
        esp_netif
        esp_event
        esp_timer
        esp_websocket_client
        log
        json
        freertos
        mdns
        driver
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)