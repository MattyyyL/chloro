cmake_minimum_required(VERSION 3.28)
project(Chloro LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

include(FetchContent)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.2
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)
FetchContent_MakeAvailable(SFML)

add_executable(main src/main.cpp src/Entity.cpp src/EntityManager.cpp src/GameEngine.cpp src/Vec2.cpp src/EventHandler.cpp src/Player.cpp)

target_compile_features(main PRIVATE cxx_std_17)
set_target_properties(main PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED YES
)
target_link_libraries(main PRIVATE SFML::Graphics SFML::Audio SFML::Window SFML::System)
