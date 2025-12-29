#!/bin/bash

# CPU usage (%)
cpu=$(top -bn1 | grep "Cpu(s)" | awk '{print 100 - $8"%"}')

# RAM used (GB)
mem_used=$(free -m | awk '/Mem:/ {printf "%.1fG", $3/1024}')

# Disk used/total (GB)
disk=$(df -h --output=used,size -BG / | tail -1 | awk '{used=$1; total=$2; 
    sub("G","",used); sub("G","",total); 
    printf "%.2fG/%.2fG", used, total}')

#view and hint
printf '{"text": "  ", "tooltip": " CPU: %s\r RAM: %s\r Disk: %s", "class": "custom-stats"}\n' "$cpu" "$mem_used" "$disk"