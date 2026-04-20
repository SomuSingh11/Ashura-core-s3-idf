idf_component_register(
    # Companion is header-only (MoodEngine.h, CompanionRenderer.h, EyeParams.h)
    SRCS
        "companion_stub.cpp"

    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"
        "${CMAKE_SOURCE_DIR}/components"

    REQUIRES
        log
        esp_timer
        freertos
        u8g2
)

target_compile_options(
    ${COMPONENT_LIB}
    PRIVATE
        -std=gnu++17
        -Wno-unused-function
        -Wno-missing-field-initializers
)