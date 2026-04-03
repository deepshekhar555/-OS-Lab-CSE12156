#!/bin/bash
# Assignment 3: String Comparison
# Name: Deep Shekhar Halder
# Roll No: UG/02/BTCSE/2023/063

echo "enter string 1:"
read a
echo "enter string 2:"
read b

# Compare the two strings
if [ "$a" = "$b" ]; then
    echo "both strings are same"
else
    echo "both strings are not same"
fi