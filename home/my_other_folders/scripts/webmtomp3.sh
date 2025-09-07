#!/bin/bash

# Каталог для збереження
SAVE_DIR="$HOME/Music/yt-audio"

# Створити директорію, якщо ще не існує
mkdir -p "$SAVE_DIR"

# Перевірка: чи є аргумент
if [ -z "$1" ]; then
    echo "Використання: webmtomp3 <url>"
    exit 1
fi

# Завантажити і конвертувати
yt-dlp --extract-audio \
       --audio-format mp3 \
       --audio-quality 0 \
       -o "$SAVE_DIR/%(title)s.%(ext)s" "$1"
