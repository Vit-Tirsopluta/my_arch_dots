#!/bin/bash
LIST_FILE="$HOME/.config/waybar/keybinds_list.txt"

cat "$LIST_FILE" | rofi -dmenu -i -p "Keybinds" -theme-str 'window {width: 50%;} listview {lines: 15;}'
