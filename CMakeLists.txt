cmake_minimum_required(VERSION 3.20)

project(Asynchronous-HTTP-Server
    VERSION 0.1.0
    LANGUAGES CXX
)

add_executable(Asynchronous-HTTP-Server
    src/main.cpp
)

target_include_directories(Asynchronous-HTTP-Server PRIVATE
    ${MAKE_CURRENT_SOURCE_DIR}/include
)