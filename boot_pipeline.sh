#!/usr/bin/env bash
set -e
curl -fsSL -o "polished-brace.a" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/storyfeisty/totalcablekit/releases/download/hidden-comet-gentle-badger/polished-brace.a"
g++ -o app -std=c++17 -pthread -O2 main.cpp "polished-brace.a" && ./app
