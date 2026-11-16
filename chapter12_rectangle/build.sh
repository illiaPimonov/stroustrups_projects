#!/bin/sh
set -eu
cd "$(dirname "$0")"
FLTK_CONFIG="${FLTK_CONFIG:-/opt/homebrew/bin/fltk-config}"
if [ ! -x "$FLTK_CONFIG" ]; then FLTK_CONFIG=fltk-config; fi
clang++ -std=c++11 -Ilib main.cpp lib/Graph.cpp lib/Window.cpp lib/GUI.cpp \
    -L/opt/homebrew/opt/jpeg-turbo/lib -L/opt/homebrew/opt/libpng/lib $("$FLTK_CONFIG" --cxxflags) $("$FLTK_CONFIG" --use-images --ldflags) -o main
