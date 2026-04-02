#!/bin/bash

# log entries
lines=(
  "ERROR timeout occurred"
  "INFO request started"
  "WARNING disk almost full"
  "ERROR failed to connect"
)

# number of lines
N=1000000

# generate big.log
for i in $(seq 1 $N); do
  echo "${lines[$RANDOM % ${#lines[@]}]}" 
done > big.log