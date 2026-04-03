#!/bin/bash
# Assignment 3: Factorial Calculation
# Name: Deep Shekhar Halder
# Roll No: UG/02/BTCSE/2023/063

echo "Enter a number:"
read num

# Factorial of 0 is 1
if [ $num -eq 0 ]; then
    echo "Factorial of 0 is 1"
else
    fact=1
    # Standard C-style for loop in Bash
    for (( i=1; i<=num; i++ ))
    do
        fact=$((fact * i))
    done
    echo "Factorial of $num is $fact"
fi