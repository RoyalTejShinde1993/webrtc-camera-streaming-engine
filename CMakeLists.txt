
cmake_minimum_required(VERSION 3.10)

project(webrtc_camera_streaming_engine)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(
    webrtc_stream_engine
    src/main.cpp
    src/stream_engine.cpp
)

target_link_libraries(
    webrtc_stream_engine
    pthread
)
