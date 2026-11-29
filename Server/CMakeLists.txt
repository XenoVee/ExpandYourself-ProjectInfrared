cmake_minimum_required(VERSION 3.31)
project(Voorbeeld_ASIO_TCPAsync_server)

set(CMAKE_CXX_STANDARD 23)

include(FetchContent)
FetchContent_Declare(asiocmake
        GIT_REPOSITORY "https://github.com/OlivierLDff/asio.cmake"
        GIT_TAG "main"
)

FetchContent_MakeAvailable(asiocmake)

add_executable(${PROJECT_NAME}
        main.cpp
        Server.h Server.cpp)

target_link_libraries(${PROJECT_NAME} PRIVATE asio::asio)