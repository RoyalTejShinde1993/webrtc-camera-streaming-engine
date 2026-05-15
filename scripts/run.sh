
#!/bin/bash

mkdir -p build
cd build

cmake ..
make -j$(nproc)

./webrtc_stream_engine
