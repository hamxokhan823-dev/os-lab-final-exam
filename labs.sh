#!/bin/bash
read -p "Sessions (1-5): " n
for ((i=1; i<=n; i++)); do
    mkdir "lab$i"
    echo "lab$i"
done
