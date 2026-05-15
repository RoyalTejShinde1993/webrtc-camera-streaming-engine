
#include <iostream>
#include <thread>
#include <chrono>

#include "stream_engine.h"

void StreamEngine::initialize() {
    std::cout << "[INIT] Initializing media pipelines..." << std::endl;
    std::cout << "[INIT] Configuring RTP/RTSP/HLS services..." << std::endl;
    std::cout << "[INIT] Applying NUMA optimizations..." << std::endl;
}

void StreamEngine::start() {
    std::cout << "[START] Starting camera stream..." << std::endl;

    while (true) {
        std::cout << "[STREAM] Streaming live video frame..." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(2));
    }
}
