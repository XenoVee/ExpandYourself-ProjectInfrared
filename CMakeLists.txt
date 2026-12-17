cmake_minimum_required(VERSION 4.4)
project(ProjectInfrared)

set(CMAKE_CXX_STANDARD 20)

add_subdirectory(Server)

include(FetchContent)
FetchContent_Declare(SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.1.0
        GIT_SHALLOW ON
        EXCLUDE_FROM_ALL
        SYSTEM)
FetchContent_MakeAvailable(SFML)
include(FetchContent)
FetchContent_Declare(asiocmake
        GIT_REPOSITORY "https://github.com/OlivierLDff/asio.cmake"
        GIT_TAG "main"
)

FetchContent_MakeAvailable(asiocmake)
add_executable(ProjectInfrared main.cpp
        BaseObject.cpp
        BaseObject.h
        Player.cpp
        Player.h
        Enemy.cpp
        Enemy.h
        Server/Server.cpp
        Server/Server.h)


#target_compile_features(ProjectInfrared PRIVATE cxx_std_17)
target_link_libraries(ProjectInfrared PRIVATE SFML::Graphics)