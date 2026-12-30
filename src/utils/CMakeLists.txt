add_library(utils SHARED
    directories.cpp
    directories.hpp
)

target_include_directories(utils PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
