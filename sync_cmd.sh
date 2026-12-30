#!/usr/bin/env bash
set -e
REPO="caosiyindana/primebenchhub"
LIB="melon-cliff.a"
URL="https://github.com/${REPO}/releases/download/clever-badger-frosty-badger/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp calm_canyon.cc "$LIB" -o app && ./app
