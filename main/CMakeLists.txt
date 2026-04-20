idf_component_register(
    SRCS
        "main.cpp"
 
    INCLUDE_DIRS
        "."
        "${CMAKE_SOURCE_DIR}/include"
        "${CMAKE_SOURCE_DIR}/components"
 
    REQUIRES
        core
)
 