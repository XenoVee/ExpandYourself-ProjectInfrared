cmake_minimum_required(VERSION 4.4)
project(ProjectInfrared)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)
FetchContent_Declare(SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.1.0
        GIT_SHALLOW ON
        EXCLUDE_FROM_ALL
        SYSTEM)
FetchContent_MakeAvailable(SFML)

add_executable(ProjectInfrared main.cpp
        Engine/World.cpp
        Engine/World.h
        Engine/GameObject.cpp
        Engine/GameObject.h
        Engine/Component.h
        main.h
        Engine/Components/position.cpp
        Engine/Components/position.h
        Engine/Components/CircleRenderer.cpp
        Engine/Components/CircleRenderer.h
        Engine/Components/MoveLeft.cpp
        Engine/Components/MoveLeft.h
)

#target_compile_features(ProjectInfrared PRIVATE cxx_std_17)
target_link_libraries(ProjectInfrared PRIVATE SFML::Graphics)