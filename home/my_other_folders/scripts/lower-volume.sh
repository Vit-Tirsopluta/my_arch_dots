#!/bin/bash
MIN=0
STEP=5

CUR=$(pamixer --get-volume)
NEXT=$((CUR - STEP))

if [ "$NEXT" -ge "$MIN" ]; then
    pamixer --decrease "$STEP" --allow-boost
else
    pamixer --set-volume "$MIN"
fi
