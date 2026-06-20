cmake_minimum_required(VERSION 3.14)

project(defdir)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON )
enable_testing()


find_package(
        yaml-cpp CONFIG REQUIRED
)

find_package(CLI11 CONFIG REQUIRED)

set(SOURCES
        src/main.cpp
        src/definer.cpp
        src/platform_code.cpp
        src/flag.cpp
        src/read_yaml.cpp
        src/flagManager.cpp
)


add_subdirectory(libs/preProcesser)




add_executable(defdir ${SOURCES})

target_include_directories(defdir PRIVATE include)

target_link_libraries(defdir
        PRIVATE preProcess
        PRIVATE yaml-cpp::yaml-cpp
        PRIVATE CLI11::CLI11
)



add_subdirectory(tests)

