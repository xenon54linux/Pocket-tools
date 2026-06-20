add_executable(preProcessTest
        test1.cpp

)

target_link_libraries(preProcessTest PRIVATE
        preProcess
        Catch2::Catch2WithMain

)

add_custom_command(
        TARGET preProcessTest POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_CURRENT_SOURCE_DIR}/data
        ${CMAKE_CURRENT_BINARY_DIR}/data
)


include(CTest)
include(Catch)

catch_discover_tests(preProcessTest
        EXTRA_ARGS -s)