#!/bin/bash
MAX=180
STEP=5

CUR=$(pamixer --get-volume)
NEXT=$((CUR + STEP))

if [ "$NEXT" -le "$MAX" ]; then
    pamixer --increase "$STEP" --allow-boost
else
    pamixer --set-volume "$MAX" --allow-boost
fi


