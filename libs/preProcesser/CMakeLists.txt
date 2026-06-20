project(preProcess_lib)





add_library(preProcess SHARED
        src/preprocess.cpp
)

target_include_directories(preProcess
        PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
find_package(yaml-cpp CONFIG REQUIRED)


target_link_libraries(preProcess PUBLIC yaml-cpp::yaml-cpp)
