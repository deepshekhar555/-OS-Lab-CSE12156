#!/bin/bash
echo "Enter two numbers:"
read a
read b
sum=$((a + b))
diff=$((a - b))
mod=$((a % b))
echo "Sum: $sum"
echo "Difference: $diff"
echo "Modulus: $mod"