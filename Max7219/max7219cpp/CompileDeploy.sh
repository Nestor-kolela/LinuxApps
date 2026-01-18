#!/bin/bash

echo "Cleaning"
make clean 

echo "Compiling..."
make

echo "Deploying..."
make deploy