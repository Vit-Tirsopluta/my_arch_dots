#!/bin/bash

# List of apps you'd like to kill
apps=(
  "brave"
  "spotify"
  "discord"
  "obsidian"
  "code"
  "tty-clock"
  "pipes.sh"
  "bpytop"
  "kitty"
  "Telegram"
  "pavucontrol"
  "Thunar"
  "Code"
)

for app in "${apps[@]}"; do
  echo "Killing $app..."
  pkill -f "$app"
done

echo "Done. All specified processes have been terminated."
