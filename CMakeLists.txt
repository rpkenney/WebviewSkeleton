cmake_minimum_required(VERSION 3.16)
project(example LANGUAGES CXX)

include(FetchContent)

FetchContent_Declare(
    webview
    GIT_REPOSITORY https://github.com/webview/webview
    GIT_TAG 0.12.0
)
FetchContent_MakeAvailable(webview)

find_package(nlohmann_json 3.11.3 REQUIRED)

file(GLOB HANDLER_SOURCES "src/handlers/*.cpp")

add_library(handlers ${HANDLER_SOURCES})

target_link_libraries(handlers 
    PRIVATE nlohmann_json::nlohmann_json
)

add_library(bindings
    src/bindings/bindings.cpp
)
target_link_libraries(bindings 
    PRIVATE webview::core
    PRIVATE handlers
)

add_library(frontend_host
    src/frontend_host/frontend_host.cpp
)
target_link_libraries(frontend_host
    PRIVATE webview::core
    PRIVATE bindings
)

add_executable(example
    src/main.cpp
)
target_link_libraries(example 
    PRIVATE frontend_host
    PRIVATE webview::core)