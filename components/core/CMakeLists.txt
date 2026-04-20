idf_component_register(
    SRCS
        "AshuraCore.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"             # pins.h, config.h, hal.h       

    REQUIRES
        ui
        network
        application
        companion
        storage
        services
        u8g2
        shared
        display
        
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
        
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)