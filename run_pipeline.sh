#!/usr/bin/env bash
set -e
LIB="sturdy-comet.a"
TAG="bright-cedar-clever-harbor"
REPO="delladawnup/proportionparkwayhub"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "$URL"
g++ main.cpp sable_haven_p1.cpp sable_haven_p2.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
