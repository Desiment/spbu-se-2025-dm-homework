#!/bin/bash

echo "Preparing solutions..."

for i in {1..5}; do
    if [ ! -f "solutions/solution-0$i" ]; then
        touch "solutions/solution-0$i"
        chmod +x "solutions/solution-0$i"
    fi
done

echo "Compiling solutions/solution-38.c..."
gcc solutions/solution-38.c -o solutions/solution-38 -O2 -Wall -Wextra -std=c99
chmod +x solutions/solution-38

echo "Done!"
