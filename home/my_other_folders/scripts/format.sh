#!/usr/bin/env fish

set output_dir "./converted"
mkdir -p $output_dir

for f in (find . -type f -iname "*.mp3")
    set filename (basename $f)
    
    # спрощена назва: ASCII + коротка
    set cleaned (echo $filename | iconv -f utf-8 -t ascii//translit | tr -cd '[:alnum:]._- ' | cut -c1-30)
    
    ffmpeg -y -i "$f" -ar 44100 -acodec libmp3lame -b:a 192k "$output_dir/$cleaned"
end

echo "✅ Усі треки перекодовано до $output_dir"
