#!/bin/bash

MAX_LEN=25

artist=$(playerctl metadata artist 2>/dev/null)
title=$(playerctl metadata title 2>/dev/null)
text="$artist - $title"

# Обрізати, якщо текст занадто довгий
if [ ${#text} -gt $MAX_LEN ]; then
  text="${text:0:$MAX_LEN}..."
fi

spotify_icon="<span foreground='#1DB954'></span>"

if [[ -n "$title" && -n "$artist" ]]; then
  echo "{\"text\": \"$spotify_icon  $text\", \"tooltip\": \"$artist - $title\"}"
else
  echo "{\"text\": \"$spotify_icon  Music is not reproduced\", \"tooltip\": \"Spotify is closed\"}"
fi
