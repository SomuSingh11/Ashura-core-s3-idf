idf_component_register(
    # UI is mostly header-only screens and widgets.
    # No .cpp files here — all logic lives in .h files.
    # IDF requires at least one source file, so we use a stub.
    SRCS
        "ui_stub.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"

    REQUIRES
        log
        freertos
        esp_timer
        nvs_flash
        application
        storage
        u8g2
        esp_psram       # for SystemStatsScreen.h
        heap            # for heap_caps_get_free_size etc.
        esp_wifi        # for WiFi stats in SystemStatsScreen
        esp_netif       # for IP info in SystemStatsScreen
        driver          # for I2C in DisplayManager
        esp_system      # for esp_reset_reason etc.
        spi_flash  
        shared
        companion
        display
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)