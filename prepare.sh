

echo "Preparing solutions..."


for i in {1..5}; do
    filename="solutions/solution-0$i.py"
    if [ -f "$filename" ]; then
        echo "Preparing $filename..."
        cp "$filename" "solutions/solution-0$i"
        chmod +x "solutions/solution-0$i"
    else

        echo '#!/usr/bin/env python3' > "solutions/solution-0$i"
        echo 'import sys' >> "solutions/solution-0$i"
        echo 'sys.exit(0)' >> "solutions/solution-0$i"
        chmod +x "solutions/solution-0$i"
    fi
done

echo "Compiling solutions/solution-38.c..."
gcc solutions/solution-38.c -o solutions/solution-38 -O2 -Wall -Wextra -std=c99
chmod +x solutions/solution-38

echo "Done!"
