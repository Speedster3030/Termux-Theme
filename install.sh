


set -e


cd "$(dirname "$0")"
gcc theme.c -o theme


cp theme /data/data/com.termux/files/usr/bin/theme


