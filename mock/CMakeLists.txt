include("${PISUBMARINE_BUILD_SYSTEM}")

add_library(${PISUBMARINE_MODULE_NAME}.Mock INTERFACE PiSubmarine/Logging/Api/IFactoryMock.h)
target_include_directories(${PISUBMARINE_MODULE_NAME}.Mock INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}")
PiSubmarineInitTarget(${PISUBMARINE_MODULE_NAME}.Mock)

find_package(GTest)
target_link_libraries(${PISUBMARINE_MODULE_NAME}.Mock INTERFACE GTest::gtest GTest::gmock)
target_link_libraries(${PISUBMARINE_MODULE_NAME}.Mock INTERFACE ${PISUBMARINE_MODULE_NAME})
