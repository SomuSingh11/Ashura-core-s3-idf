idf_component_register(
    SRCS
        "AshuraCore.cpp"
        "WiFiManager.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"             # pins.h, config.h, hal.h
        "${CMAKE_SOURCE_DIR}/components"         

    REQUIRES
        nvs_flash
        esp_wifi
        esp_netif
        esp_event
        esp_timer
        esp_websocket_client
        mdns
        driver
        freertos
        log
        lwip
        heap
        spi_flash
        esp_hw_support
        esp_common
        esp_http_client
        json
        ui
        network
        application
        companion
        storage
        services
        u8g2
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)