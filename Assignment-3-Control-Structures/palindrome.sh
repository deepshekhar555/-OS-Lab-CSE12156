#!/bin/bash
# Script to check if a number or string is a palindrome

read -p "Enter a string or number: " input
reverse=""
len=${#input}

for (( i=$len-1; i>=0; i-- ))
do
    reverse="$reverse${input:$i:1}"
done

if [ "$input" == "$reverse" ]; then
    echo "$input is a palindrome."
else
    echo "$input is not a palindrome."
fi
