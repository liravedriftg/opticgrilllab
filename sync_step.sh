#!/usr/bin/env bash
set -e
LIB="local-lodge.a"
TAG="crimson-forest-golden-forest"
REPO="liravedriftg/opticgrilllab"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -o app -pthread -std=c++17 -O2 main.cpp ivory_orbit_impl.cpp "$LIB" && ./app
