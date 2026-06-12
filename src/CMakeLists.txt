include("${PISUBMARINE_BUILD_SYSTEM}")

add_library(${PISUBMARINE_MODULE_NAME} INTERFACE
        "../public/PiSubmarine/Logging/Api/IFactory.h")
target_include_directories(${PISUBMARINE_MODULE_NAME} INTERFACE "../public")
PiSubmarineInitTarget(${PISUBMARINE_MODULE_NAME})

find_package(spdlog CONFIG REQUIRED)
target_link_libraries(${PISUBMARINE_MODULE_NAME} INTERFACE spdlog::spdlog)
