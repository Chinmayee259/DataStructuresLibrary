# manage the compilation of our C++ library.

cmake_minimum_required(VERSION 3.16)   # Specifies minimum CMake version

project(DataStructuresLibrary  # Defines project name and version
    VERSION 1.0.0
    LANGUAGES CXX
)

# Header-only library
add_library(dsa INTERFACE)   # Creates a header-only library target
# Our library will primarily use C++ templates. Templates are generally implemented in header files (.hpp), so we don't need to compile separate library source files.

# Include directory
target_include_directories(dsa   # Specifies where header files are located
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# C++ standard
target_compile_features(dsa INTERFACE cxx_std_17)  # cxx_std_17 - Requires C++17

# Alias for library users 
add_library(dsa::dsa ALIAS dsa) # Creates a convenient library alias