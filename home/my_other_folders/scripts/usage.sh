#!/bin/bash

# CPU usage (%)
cpu=$(top -bn1 | grep "Cpu(s)" | awk '{print 100 - $8"%"}')

# RAM used (GB)
mem_used=$(free -m | awk '/Mem:/ {printf "%.1fG", $3/1024}')

# Disk used/total (GB, with two decimals)
disk=$(df -h --output=used,size -BG / | tail -1 | awk '{used=$1; total=$2; 
    sub("G","",used); sub("G","",total); 
    printf "%.2fG/%.2fG", used, total}')

# Output JSON for waybar
echo " $cpu  $mem_used  $disk"

