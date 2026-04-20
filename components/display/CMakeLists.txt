idf_component_register(
    SRCS
        "display_stub.cpp"

    INCLUDE_DIRS
        "."                             # exposes DisplayManager.h, UIManager.h, IScreen.h
        "${CMAKE_SOURCE_DIR}/include"   # pins.h, config.h, hal.h

    REQUIRES
        u8g2
        driver          # I2C
        freertos
        log
        esp_rom
        esp_timer
)

target_compile_options(${COMPONENT_LIB} PRIVATE
    -std=gnu++17
    -Wno-unused-function
    -Wno-missing-field-initializers
)