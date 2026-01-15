#!/bin/bash
set -e

echo "=== Подготовка исполняемых файлов для задач на C ==="

mkdir -p bin

count=0

for src_file in solutions/*.c; do
    if [ -f "$src_file" ]; then
        count=$((count + 1))
        task_name=$(printf "task%02d" $count)

        echo "Компиляция: $src_file -> bin/$task_name"
        gcc -std=c11 -Wall -Wextra -O2 "$src_file" -o "bin/$task_name"
    fi
done

if [ $count -eq 0 ]; then
    echo "Ошибка: не найдено ни одного .c файла в папке solutions/"
    exit 1
fi

echo "=== Готово! Скомпилировано $count задач ==="
echo "Исполняемые файлы находятся в папке bin/"
ls -la bin/
