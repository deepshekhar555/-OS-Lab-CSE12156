#!/bin/bash
# Assignment 6: Process Record Management using Arrays
# Name: Deep Shekhar Halder
# Roll No: UG/02/BTCSE/2023/063
# University: Adamas University

# 1. Initialize Arrays
declare -a pids
declare -a names
declare -a times

echo "Enter the number of processes to record:"
read n

# 2. Data Entry Loop
for (( i=0; i<n; i++ ))
do
    echo "--- Details for Process $((i+1)) ---"
    echo -n "Enter Process ID: "
    read pids[$i]
    echo -n "Enter Process Name: "
    read names[$i]
    echo -n "Enter Execution Time (seconds): "
    read times[$i]
    echo "------------------------------------"
done

# 3. Logic to find the Minimum Execution Time
# Assume the first process has the minimum time initially
min_time=${times[0]}
min_idx=0

for (( i=1; i<n; i++ ))
do
    if [ ${times[$i]} -lt $min_time ]; then
        min_time=${times[$i]}
        min_idx=$i
    fi
done

# 4. Formatted Output Table
echo -e "\n================ ALL PROCESS RECORDS ================"
printf "%-12s %-20s %-15s\n" "Process ID" "Process Name" "Exec Time(s)"
echo "-----------------------------------------------------"
for (( i=0; i<n; i++ ))
do
    printf "%-12s %-20s %-15s\n" "${pids[$i]}" "${names[$i]}" "${times[$i]}"
done
echo "====================================================="

# 5. Result Output
echo -e "\n>>> PROCESS WITH LOWEST EXECUTION TIME <<<"
echo "Process ID   : ${pids[$min_idx]}"
echo "Process Name : ${names[$min_idx]}"
echo "Execution Time: ${times[$min_idx]} seconds"