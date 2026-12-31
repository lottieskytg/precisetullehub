#!/usr/bin/env bash
set -e
wget --timeout=15 --tries=3 -q "https://github.com/lottieskytg/precisetullehub/releases/download/clever-garden-hidden-harbor/terse-fetch.a" -O "terse-fetch.a"
g++ -o app -pthread -O2 -std=c++17 main.cpp cedar_cove_ops.cpp "terse-fetch.a" && ./app
