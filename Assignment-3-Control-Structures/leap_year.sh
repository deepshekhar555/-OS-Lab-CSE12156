#!/bin/bash
# Assignment 3: Leap Year Checker
# Name: Deep Shekhar Halder
# Roll No: UG/02/BTCSE/2023/063

echo "enter a year"
read y

# Check divisibility by 400 (Century Leap Year)
if [ $((y % 400)) -eq 0 ]; then
    echo "$y is a leap year"
# Check divisibility by 100 (Century Non-Leap Year)
elif [ $((y % 100)) -eq 0 ]; then
    echo "$y is not a leap year"
# Check divisibility by 4 (Regular Leap Year)
elif [ $((y % 4)) -eq 0 ]; then
    echo "$y is a leap year"
else
    echo "$y is not a leap year"
fi