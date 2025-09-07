#!/bin/bash

git clone https://aur.archlinux.org/yay.git
cd yay
makepkg -si
git clone https://aur.archlinux.org/nerd-fonts-jetbrains-mono.git
git clone https://aur.archlinux.org/nerd-fonts-symbols.git
git clone https://github.com/pipeseroni/pipes.sh.git
git clone https://github.com/shell-ninja/hyprconf