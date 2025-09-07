#!/bin/bash 

discord_archive=$(ls -t ~/Downloads/discord-*.tar.gz 2>/dev/null | head -n 1)

if [ -f "$discord_archive" ]; then 
    echo "Update for discord available!";
    tar -xf "$discord_archive" -C ~/Downloads
    sudo rm -rf /opt/Discord
    sudo cp -r ~/Downloads/Discord /opt/
    rm -rf ~/Downloads/Discord "$discord_archive"
    echo "✅ Update ended completely"   
else
    echo "❌ No Discord updates found."
fi

echo "Preparing updates..."
yay -Syu