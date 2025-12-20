#!/bin/bash

echo "Preparing solutions..."

values="1 2 3 4 5"
for i in $values; do
    filename="solutions/solution-0$i.py"
    if [ -f "$filename" ]; then
        echo "Preparing $filename..."
        cp "$filename" "solutions/solution-0$i"
        chmod +x "solutions/solution-0$i"
    fi
done

if [ -f "solutions/solution-38.c" ]; then
    echo "Compiling solutions/solution-38.c..."
    gcc solutions/solution-38.c -o solutions/solution-38 -O2 -Wall -Wextra -std=c99
    chmod +x solutions/solution-38
fi

echo "Done!"
