cmake_minimum_required(VERSION 3.31)
project(ProjectInfrared-Server)

set(CMAKE_CXX_STANDARD 23)

include(FetchContent)
FetchContent_Declare(asiocmake
        GIT_REPOSITORY "https://github.com/OlivierLDff/asio.cmake"
        GIT_TAG "main"
)

FetchContent_MakeAvailable(asiocmake)

add_executable(ProjectInfrared-Server
        main.cpp
        Server.h Server.cpp)


target_link_libraries(ProjectInfrared-Server PRIVATE asio::asio)

if (MINGW)
    target_link_libraries(ProjectInfrared-Server PRIVATE ws2_32 wsock32 bcrypt)
endif ()