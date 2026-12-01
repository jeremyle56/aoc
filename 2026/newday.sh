#!/bin/bash

# Creates a folder for a problem, using $1
# "template" directory or "template.py" must be in the same directory
# example: ./newday.sh 01 cpp or ./newday.sh 02 py

set -e
[ $# -eq 2 ] || { echo "Usage: $0 <day> <cpp|py>"; exit 1; }

d="day$1"
mkdir "$d"
if [ "$2" = cpp ]; then
    cp -r template/. "$d"
    mv "$d/hello.cpp" "$d/$d.cpp"
    sed -i.bak "s/hello/$d/g" "$d/Makefile"; rm "$d/Makefile.bak"
else
    cp template.py "$d/$d.py"
fi
touch "$d/input.txt" "$d/test.txt"
cd "$d" && exec "$SHELL"

