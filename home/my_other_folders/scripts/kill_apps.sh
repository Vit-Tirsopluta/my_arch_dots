#!/bin/bash

# Список процесів, які хочеш вбити
apps=(
  "brave"
  "spotify"
  "discord"
  "obsidian"
  "telegram-desktop"
  "code"
  "tty-clock"
  "pipes.sh"
  "bpytop"
  "kitty"
  "cmatrix"
  "Telegram"
  "pavucontrol"
  "thunar"
)

for app in "${apps[@]}"; do
  echo "Killing $app..."
  pkill -f "$app"
done

echo "Done. All specified processes have been terminated."
