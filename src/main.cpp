
#include <iostream>
#include "stream_engine.h"

int main() {
    std::cout << "Starting WebRTC Camera Streaming Engine..." << std::endl;

    StreamEngine engine;
    engine.initialize();
    engine.start();

    return 0;
}
