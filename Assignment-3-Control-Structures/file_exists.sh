#!/bin/bash
# Script using the -e flag to check if a file exists

read -p "Enter the file name to check: " filename

if [ -e "$filename" ]; then
    echo "The file '$filename' exists."
    if [ -f "$filename" ]; then
        echo "It is a regular file."
    fi
    if [ -d "$filename" ]; then
        echo "It is a directory."
    fi
else
    echo "The file '$filename' does not exist."
fi
